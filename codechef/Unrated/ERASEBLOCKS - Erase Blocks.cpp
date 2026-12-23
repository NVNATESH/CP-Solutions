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
	    int a=0,b=0,c=0;
	    long long res = 0;
	    for(int i=0;i<n;i++){
	        if(i>0 && s[i]!=s[i-1]){
	            int temp = c;
	            c = b;
	            b = a;
	            a = temp;
	        }
	        a++;
	        res += a+c;
	    }
	    cout<<res<<endl;
	}
}
