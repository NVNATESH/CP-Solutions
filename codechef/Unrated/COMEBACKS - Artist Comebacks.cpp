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
	    map<int,int> m;
	    int res = 0;
	    for(int i=0;i<n;i++) {
	        cin>>v[i];
	        if(i>0 && m[v[i]]>=1 && v[i]!= v[i-1]) res++;
	        m[v[i]]++;
	    }
	    cout<<res<<endl;
	    
	}
}
