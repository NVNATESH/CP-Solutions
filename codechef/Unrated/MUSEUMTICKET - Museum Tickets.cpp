#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n;
	    cin>>n;
	    std::vector<int> v(n);
	    for(int i=0;i<n;i++) cin>>v[i];
	    int res = 0,a = v[0];
	    for(int i=0;i<n;i++){
	        if(a>v[i]) a= v[i];
	        res += a;
	    }
	    cout<<res<<endl;
	}
}
