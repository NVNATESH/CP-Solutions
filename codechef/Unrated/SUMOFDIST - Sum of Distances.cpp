#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n,a,b;
	    cin>>n>>a>>b;
	    int c = abs(n-a);
	    if(abs(c-b)%2!=0){
	        cout<<0<<endl;
	    }
	    else if(c==b){
	        cout<<b+1<<endl;
	    }
	    else if(b<c){
	        cout<<0<<endl;
	    }
	    else{
	        cout<<2<<endl;
	    }
	}
}
