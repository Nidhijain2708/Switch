#include<iostream>
#include<vector>
using namespace std;

const int N=1e5;
vector<int> gr[N];
vector<int> par(N);
vector<int> deps(N);
vector<bool> vis(N);

void dfs(int curr,int parent){
    vis[curr]=true;
    par[curr]=parent;
    deps[curr]=deps[parent]+1;
    for(int child:gr[curr]){
        if(!vis[child]){
            dfs(child,curr);
        }
    }
}

int LCA(int u,int v){
    if(u==v){
        return u;
    }

    if(deps[u]<deps[v]) swap(u,v);

    int diff=deps[u]-deps[v];

    while(diff--){
        u=par[u];
    }

    while(u!=v){
        u=par[u];
        v=par[v];
    }

    return u;
}

int main(){
    int n;
	cin >> n;

	for (int i = 1; i < n; i++) {
		int x, y;
		cin >> x >> y;
		gr[x].push_back(y);
		gr[y].push_back(x);
	}

	dfs(1, 0);

	// for (int i = 1; i <= n; i++) {
	// 	cout << i << " " << dep[i] << '\n';
	// }

	cout << LCA(1, 5) << '\n';
	cout << LCA(2, 4) << '\n';
	cout << LCA(1, 2) << '\n';
    
    return 0;
}