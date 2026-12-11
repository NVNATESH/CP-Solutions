#include<bits/stdc++.h>
using namespace std;
int main(){
    int test;
    cin>>test;
    while(test--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0;i<n;i++) cin>>v[i];
        priority_queue<pair<int,int>> pq;
        for(int i=0;i<n;i++){
            pq.push({v[i],i});
        }
        int a = 0;
        long long res = 0;
        while(!pq.empty()){
            int b = pq.top().second;
            pq.pop();
            res += abs(b-a);
            a = b;
        }
        cout<<res<<endl;
    }
}