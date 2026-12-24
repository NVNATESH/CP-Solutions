#include<bits/stdc++.h>
using namespace std;
int main(){
    int test;
    cin>>test;
    while(test--){
        int n,m;
        cin>>n>>m;
        vector<string> v(n);
        vector<int> p(m);
        for(int i=0;i<n;i++){
            cin>>v[i];
            for(int j=0;j<m;j++){
                if(v[i][j]=='#') p[j] = 1;
            }
        }
        int ans = 1;
        sort(v.rbegin(),v.rend());
        for(int i=0;i<m;i++){
            int res = 0,a = 0;
            for(int j = n-1;j>=0;j--){
                if(v[j][i]=='#' && a==0){
                    continue;
                }
                else if(v[j][i]=='.'){
                    a = 1;
                }
                else{
                    res = 1;
                    break;
                }
            }
            if(res==1){
                ans = 0;
                break;
            }
        }
        if(ans==1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}