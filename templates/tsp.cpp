// 状压 DP：固定起终点的最短哈密顿路径（TSP 变体）
//
// n 个点、邻接矩阵 weight[i][j] 存 i -> j 的边权。
// 从 0 号点出发，每个点恰好经过一次，最后停在 n-1 号点，求最小的边权之和。
//
// 状态：f[S][j] = 已访问的点集为 S、当前站在 j 时的最小代价
// 转移：f[S][j] = min{ f[S \ {j}][k] + weight[k][j] | k ∈ S \ {j} }
// 复杂度：O(2^n * n^2)，n <= 20 左右可过。
//
// 输入：第一行 n；接下来 n 行每行 n 个整数表示邻接矩阵。
// 输出：第一行最小代价，第二行一条最优路径（点的编号从 0 开始）。
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

// 大于任何一条合法路径的总代价即可，按题目数据范围调整（常用 0x3f3f3f3f）
const int inf = 30000;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> weight(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> weight[i][j];
        }
    }

    // dp
    vector<vector<int>> f(1 << n, vector<int>(n, inf));
    f[1][0] = 0;  // 只有起点，代价为 0
    // 记录每个状态的前驱（状态和点），用于回溯出路径
    vector<vector<int>> statePre(1 << n, vector<int>(n, 0));
    vector<vector<int>> indexPre(1 << n, vector<int>(n, -1));

    for (int i = 0; i < (1 << n); i++) {
        for (int j = 0; j < n; j++) {
            if (i >> j & 1) {  // 状态 i 包含点 j
                for (int k = 0; k < n; k++) {
                    if ((i - (1 << j)) >> k & 1) {  // 状态 i 去掉 j 之后仍包含点 k
                        int w = f[i - (1 << j)][k] + weight[k][j];
                        if (w < f[i][j]) {
                            f[i][j] = w;
                            statePre[i][j] = i - (1 << j);
                            indexPre[i][j] = k;
                        }
                    }
                }
            }
        }
    }

    cout << f[(1 << n) - 1][n - 1] << "\n";

    // 从终点倒着回溯出路径，压进栈里再依次弹出即为正序
    stack<int> path;
    int stateNow = (1 << n) - 1;
    int indexNow = n - 1;
    while (stateNow != 0 && indexNow != -1) {
        path.push(indexNow);
        int statePre_ = statePre[stateNow][indexNow];
        int indexPre_ = indexPre[stateNow][indexNow];
        stateNow = statePre_;
        indexNow = indexPre_;
    }
    while (!path.empty()) {
        cout << path.top() << " \n"[path.size() == 1];
        path.pop();
    }
    return 0;
}
