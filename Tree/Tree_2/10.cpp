/*
Question No: 10
There are M rows with different numbers of empty seats.
There are N football fans.
A ticket from a row with K empty seats costs K pounds.
Find the maximum money the club can earn.
Always sell from the row having the most empty seats.
*/

#include <iostream>
#include <queue>
using namespace std;

void heapify(int arr[],int n,int i){
    int mx=i,l=2*i+1,r=2*i+2;

    if(l<n && arr[l]>arr[mx])
        mx=l;
    if(r<n && arr[r]>arr[mx])
        mx=r;
    if(mx!=i){
        swap(arr[i],arr[mx]);
        heapify(arr,n,mx);
    }
}
int main(){
    int m,n;
    cin>>m>>n;

    priority_queue<int> q;
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        q.push(x);
    }
    long long ans=0;

    while(n--){
        int x=q.top();
        q.pop();
        ans+=x;
        if(x>1)
            q.push(x-1);
    }
    cout<<ans;
}
