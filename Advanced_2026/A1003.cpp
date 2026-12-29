/**
 * Dijkstra 求单源最短路径 
 * 1. 路径最短
 * 2. 最短路径长度相同时，更新更大权重，同时更新最短路径条数
 */

#include <iostream>
#include <vector>

using namespace std;

const int maxn = 510;
const int INF = 0x7fffffff;

int n,m,st,ed;

vector<int> rescue_team(maxn);    // weight[]
vector<vector<int>> road(maxn, vector<int>(maxn, INF));

vector<bool> vis(maxn, false);
vector<int> d(maxn, INF);       // short path
vector<int> w(maxn, 0);        // maximum amount of rescue teams
vector<int> num(maxn, 0);      // the number of different shortest paths

void Dijkstra(int s)
{
    w[s] = rescue_team[s];
    d[s] = 0;
    num[s] = 1;

    for(int i = 0 ; i < n; i++) {
        int u = -1, MIN = INF;
        for(int j = 0; j < n; j++) {
            if(false == vis[j] && d[j] < MIN) {
                u = j;
                MIN = d[j];
            }
        }

        if(-1 == u) return ;
        vis[u] = true;
        for(int v = 0; v < n; v++) {
            if(!vis[v] && road[u][v] != INF){
                if(d[v] > d[u] + road[u][v]){
                    d[v] = d[u] + road[u][v];
                    w[v] = w[u] + rescue_team[v];
                    num[v] = num[u];
                }
                else if(d[v] == d[u] + road[u][v]) {
                    if(w[v] < w[u] + rescue_team[v]) {
                        w[v] = w[u] + rescue_team[v];
                    }
                    num[v] += num[u];
                }

            }
        }
    }
}

int main()
{
    cin >> n >> m >> st >> ed;
    for(int i = 0; i < n; i++) {
        cin >> rescue_team[i];
    }
    for(int i = 0; i < m; i++) {
        int c1, c2;
        cin >> c1 >> c2;
        cin >> road[c1][c2];
        road[c2][c1] = road[c1][c2];
    }

    Dijkstra(st);
    printf("%d %d\n", num[ed], w[ed]);
    return 0;
}