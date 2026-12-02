#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n;
	    cin>>n;
	    string s(n+1,'0');
	    for(int i=1;i<=n;i++){
	        for(int j=i;j<=n;j+=i){
	            if(s[j]=='0') s[j] = '1';
	            else s[j] = '0';
	        }
	        if(s[i]=='1'){
	            if(i+1<=n){
	                if(s[i+1]=='1') s[i+1] = '0';
	                else s[i+1] = '1';
	            }
	        }
	       // cout<<i<<" "<<n<<" "<<s<<endl;
	    }
	   // cout<<endl;
	    int res = 0;
	    for(int k = 1;k<=n;k++){
	        if(s[k]=='1') res++;
	    }
	    cout<<res<<endl;
	}
}
