#include<bits/stdc++.h>
using namespace std;
int main(){
    int test;
    cin>>test;
    while(test--){
        long long n,k;
        cin>>n>>k;
        vector<long long> v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        string s;
        bool ok = true;
        for(int i=0;i<n;i++){
            if(i==0 || v[i-1]<=v[i]){
                s += '-';
            }
            else {
                long long add  = v[i] + k;
                long long mul  = v[i] * k;
                if(v[i-1]<=min(add,mul)){
                    if(add<=mul){
                        v[i] = add;
                        s += '+';
                    }
                    else {
                        v[i] = mul;
                        s += '*';
                    }
                }
                else if(v[i-1]<=add){
                    v[i] = add;
                    s += '+';
                }
                else if(v[i-1]<=mul){
                    v[i] = mul;
                    s += '*';
                }
                else{
                    ok  = false;
                    break;
                }
            }
        }
        if(!ok){
            cout<<-1<<endl;
        }
        else{
            cout<<s<<endl;
        }
    }
}