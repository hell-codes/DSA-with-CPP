/*
Question No: 9
Given a rooted tree where every node contains a lowercase
letter, answer queries u c.
For each query, count the nodes in the subtree of u
whose character is c.
*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> g[100005];
vector<int> pos[26];

int tin[100005],tout[100005],timer=0;
string s;
void dfs(int u,int p){
    tin[u]=++timer;
    pos[s[u-1]-'a'].push_back(timer);

    for(int v:g[u])
        if(v!=p)
            dfs(v,u);
    tout[u]=timer;
}
int main(){
    int n,q;
    cin>>n>>q;
    cin>>s;
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1,0);
    while(q--){
        int u;
        char c;
        cin>>u>>c;
        auto &v=pos[c-'a'];

        cout<<upper_bound(v.begin(),v.end(),tout[u])
             -lower_bound(v.begin(),v.end(),tin[u])<<"\n";
    }
}
