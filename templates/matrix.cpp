// 矩阵快速幂模板
//
// - Matrix<T>(n)      ：n 阶单位阵
// - Matrix<T>(n, m)   ：n 行 m 列的零矩阵（声明两个参数时不会化成单位阵）
// - 支持 +、-、* 以及 qpow(b)，加、减、乘都会对 MOD 取模
// - 元素类型 T 请使用 long long；输入的元素应小于 MOD，这样 v[i][k] * rhs.v[k][j] 不会溢出
//
// 文件末尾的 main 是一个示例：读入一个 n 阶方阵和整数 k，输出它的 k 次幂（对 1e9+7 取模）。
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;
const ll MOD = 1e9 + 7;

template <class T>
struct Matrix {
    int siz1, siz2;  // 行数、列数
    vector<vector<T>> v;

    Matrix(int n) : siz1(n), siz2(n), v(n, vector<T>(n)) {
        for (int i = 0; i < n; i++) v[i][i] = T(1);
    }
    Matrix(int n, int m) : siz1(n), siz2(m), v(n, vector<T>(m)) {}

    vector<T> &operator[](int i) { return v[i]; }
    const vector<T> &operator[](int i) const { return v[i]; }

    Matrix operator*(Matrix const &rhs) const {
        assert(rhs.siz1 == siz2);
        Matrix<T> ans(siz1, rhs.siz2);
        for (int i = 0; i < siz1; i++) {
            for (int k = 0; k < siz2; k++) {
                for (int j = 0; j < ans.siz2; j++) {
                    ans.v[i][j] = (ans.v[i][j] + v[i][k] * rhs.v[k][j]) % MOD;
                }
            }
        }
        return ans;
    }
    Matrix qpow(ll b) const {
        assert(siz1 == siz2);
        Matrix ans(siz1);  // 单位阵
        Matrix res = *this;
        while (b) {
            if (b & 1) ans = ans * res;
            res = res * res;
            b >>= 1;
        }
        return ans;
    }
    Matrix operator+(Matrix const &rhs) const {
        assert(rhs.siz1 == siz1 && rhs.siz2 == siz2);
        Matrix<T> ans(siz1, siz2);
        for (int i = 0; i < siz1; i++)
            for (int j = 0; j < siz2; j++)
                ans[i][j] = (v[i][j] + rhs.v[i][j]) % MOD;
        return ans;
    }
    Matrix operator-(Matrix const &rhs) const {
        assert(rhs.siz1 == siz1 && rhs.siz2 == siz2);
        Matrix<T> ans(siz1, siz2);
        for (int i = 0; i < siz1; i++)
            for (int j = 0; j < siz2; j++)
                ans[i][j] = ((v[i][j] - rhs.v[i][j]) % MOD + MOD) % MOD;  // 保证结果非负
        return ans;
    }
};

// ---------- 示例 ----------
int main() {
    ll n, k;
    cin >> n >> k;
    Matrix<ll> m(n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            ll x;
            cin >> x;
            m[i][j] = (x % MOD + MOD) % MOD;
        }
    }

    Matrix<ll> r = m.qpow(k);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << r[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}
