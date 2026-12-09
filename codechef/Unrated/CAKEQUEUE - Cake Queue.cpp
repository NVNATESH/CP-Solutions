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
	    map<int,vector<int>> m;
	    for(int i=0;i<n;i++) {
	        cin>>v[i];
	        m[v[i]].push_back(i+1);
	    }
	    for(auto x:m){
	        for(int i=0;i<x.second.size();i++){
	            cout<<x.second[i]<<" ";
	        }
	    }
	    cout<<endl;
	}
}
