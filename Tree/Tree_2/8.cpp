/*
Question No: 8
For every day, an age is given as the Ghost of the Day.
After each day, find:
1. The age of the ghost who has the most titles.
2. The number of titles won by that ghost so far.
If two ghosts have the same number of titles,
the older ghost wins.
*/

#include <iostream>
#include <map>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;

    map<int,int> cnt;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;

        cnt[x]++;
        pair<int,int> best={-1,-1};

        for(auto p:cnt)
            if(p.second>best.first ||
              (p.second==best.first && p.first>best.second))
                best={p.second,p.first};
        cout<<best.second<<" "<<best.first<<"\n";
    }
}
