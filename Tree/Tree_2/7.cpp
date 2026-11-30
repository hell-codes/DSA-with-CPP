/*
Question No: 7
A B-sequence is first strictly increasing and then strictly
decreasing.
The maximum occurs once. Every other value can occur at most
twice.
For every value, insert it only if the sequence can still be
a B-sequence.
After every operation print the size.
Finally print the B-sequence.
*/
#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main(){
    int N,Q;
    cin>>N;

    map<int,int> cnt;
    for(int i=0;i<N;i++){
        int x;
        cin>>x;
        cnt[x]++;
    }
    cin>>Q;
    while(Q--){
        int x;
        cin>>x;
        int mx=cnt.empty()?0:cnt.rbegin()->first;
        if(cnt[x]<2 && x!=mx)
            cnt[x]++;
        int sz=0;
        for(auto p:cnt)
            sz+=p.second;
        cout<<sz<<"\n";
    }
    vector<int> v;
    for(auto p:cnt)
        v.push_back(p.first);
    for(int x:v)
        cout<<x<<" ";
    for(int i=(int)v.size()-2;i>=0;i--)
        if(cnt[v[i]]==2)
            cout<<v[i]<<" ";
}
