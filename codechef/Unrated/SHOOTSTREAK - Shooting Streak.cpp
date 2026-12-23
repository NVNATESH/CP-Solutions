#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    int res = 0;
	    for(int i=0;i<n;i++){
	        if(s[i]=='1' && (i==0 || (s[i-1]=='0'))){
	            res++;
	        }
	        else if(i>0 && s[i-1]==s[i] && s[i]=='1'){
	            res += 2;
	        }
	    }
	    cout<<res<<endl;
	}
}
