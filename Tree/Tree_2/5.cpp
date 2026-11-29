/*
Question No: 5
Given the beautiful code (Prüfer sequence) of a tree,
construct the original tree.
Use the smallest numbered leaf at every step.
*/
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int> a(n-2),deg(n+1,1);
    for(int &x:a){
        cin>>x;
        deg[x]++;
    }
    priority_queue<int,vector<int>,greater<int>> q;

    for(int i=1;i<=n;i++)
        if(deg[i]==1)
            q.push(i);
    for(int x:a){
        int leaf=q.top();
        q.pop();

        cout<<leaf<<" "<<x<<"\n";

        if(--deg[x]==1)
            q.push(x);
    }
    int a1=q.top(); q.pop();
    int a2=q.top();
    cout<<a1<<" "<<a2<<"\n";
}
