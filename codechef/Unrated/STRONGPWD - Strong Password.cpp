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
	        if(i+1<n && s[i]==s[i+1]){
	            if(i+2<n && s[i+1]==s[i+2]){
	                res++;
	                i += 2;
	            }
	        }
	    }
	    cout<<res<<endl;
	}
}
