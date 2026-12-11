#include<bits/stdc++.h>
using namespace std;
int main(){
    int test;
    cin>>test;
    while(test--){
        int n;
        cin>>n;
        vector<int> v(n);
        vector<int> b,w;
        for(int i=0;i<n;i++){
            cin>>v[i];
            if(v[i]%3==2){
                b.push_back(v[i]);
            }
            else{
                w.push_back(v[i]);
            }
        }
        if(w.size()==0){
            cout<<-1<<endl;
            continue;
        }
        sort(w.begin(),w.end());
        cout<<w[0]<<endl;
    }
}