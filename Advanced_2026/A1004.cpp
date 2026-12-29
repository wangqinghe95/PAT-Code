/**
 * DFS: 深度优先遍历，带上深度参数，更新每个深度的叶节点树
 */
#include <iostream>
#include <vector>
using namespace std;

const int maxn = 110;

vector<vector<int>> nodes(maxn);
vector<int> leaf(maxn, 0);
int max_depth = 0;

void DFS(int root, int depth)
{
    int child_num = nodes[root].size();
    if(child_num == 0){
        leaf[depth]++;
        if(depth > max_depth) max_depth = depth;
        return;
    }

    for(int i = 0; i < child_num; i++) {
        DFS(nodes[root][i], depth+1);
    }
}

int main()
{
    int n,m;
    cin >> n >> m;
    int id, k, child;
    for(int i = 0; i < m; i++) {
        cin >> id >> k;
        for(int j = 0; j < k; j++) {
            cin >> child;
            nodes[id].push_back(child);
        }
    }
    
    DFS(01, 0);
    for(int i = 0; i <= max_depth; i++) {
        if(i == 0) printf("%d", leaf[i]);
        else printf(" %d", leaf[i]);
    }

    return 0;
}