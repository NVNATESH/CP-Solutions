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
	    int a = INT_MAX;
	    for(int i=0;i<n;i++){
	        cin>>v[i];
	        a=min(a,v[i]);
	    }
	    int res =0;
	    for(int i=0;i<n;i++){
	        if(v[i]>2*a){
	            res += 2*a;
	            continue;
	        }
	        res += v[i];
	    }
	    cout<<res<<endl;
	}
}
