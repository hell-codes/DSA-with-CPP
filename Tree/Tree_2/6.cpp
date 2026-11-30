/*
Question No: 6
Maintain an array with two operations.
1 a b -> add 1,2,3,... to the elements from a to b.
2 a b -> print the sum from a to b.
A Segment Tree is used.
*/
#include <iostream>
#include <vector>
using namespace std;

long long sum[400005],lazyA[400005],lazyB[400005];
void build(int k,int l,int r){
    if(l==r){
        cin>>sum[k];
        return;
    }
    int m=(l+r)/2;
    build(2*k,l,m);
    build(2*k+1,m+1,r);
    sum[k]=sum[2*k]+sum[2*k+1];
}
void push(int k,int l,int r){
    if(!lazyA[k]&&!lazyB[k]) return;

    int m=(l+r)/2;
    for(int x:{2*k,2*k+1}){
        int L=(x==2*k?l:m+1);
        int R=(x==2*k?m:r);
        int len=R-L+1;
        sum[x]+=lazyA[k]*(L+R)*len/2+lazyB[k]*len;
        lazyA[x]+=lazyA[k];
        lazyB[x]+=lazyB[k];
    }
    lazyA[k]=lazyB[k]=0;
}
void update(int k,int l,int r,int ql,int qr,int A,int B){
    if(r<ql||l>qr) return;

    if(ql<=l&&r<=qr){
        sum[k]+=A*(l+r)*(r-l+1)/2LL+B*(r-l+1);
        lazyA[k]+=A;
        lazyB[k]+=B;
        return;
    }
    push(k,l,r);
    int m=(l+r)/2;
    update(2*k,l,m,ql,qr,A,B);
    update(2*k+1,m+1,r,ql,qr,A,B);

    sum[k]=sum[2*k]+sum[2*k+1];
}
long long query(int k,int l,int r,int ql,int qr){
    if(r<ql||l>qr) return 0;

    if(ql<=l&&r<=qr) return sum[k];

    push(k,l,r);
    int m=(l+r)/2;

    return query(2*k,l,m,ql,qr)+
           query(2*k+1,m+1,r,ql,qr);
}

int main(){
    int n,q;
    cin>>n>>q;
    build(1,1,n);
    
    while(q--){
        int t,a,b;
        cin>>t>>a>>b;
        if(t==1)
            update(1,1,n,a,b,1,1-a);
        else
            cout<<query(1,1,n,a,b)<<"\n";
    }
}
