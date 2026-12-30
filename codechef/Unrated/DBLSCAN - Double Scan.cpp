#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n , a;
	    cin>>n>>a;
	    std::vector<int> v(n);
	    int res = 0;
	    map<int,int> m;
	    for(int i=0;i<n;i++){
	        cin>>v[i];
	        m[v[i]]++;
	        res += v[i];
	    }
	    int d = a-res;
	    if(m[d]==1){
	       cout<<"Yes"<<endl;
	    }
	    else{
	        cout<<"No"<<endl;
	    }
	}
}
