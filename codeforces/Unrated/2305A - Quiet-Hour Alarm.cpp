#include<bits/stdc++.h>
using namespace std;
int main(){
    int test;
    cin>>test;
    while(test--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int res = 0,s = a;
        for(int i=1;i<=k;i++){
            if(s>=l && s<=r){
                s= r+1;
            }
            if(i<k) {
                s+=d;
            }
        }
        cout<<s<<endl;
    }
}