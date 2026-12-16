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
	    for(int i=0;i<n;i++){
	        cin>>v[i];
	        m[v[i]]++;
	        if(m[v[i]]==2){
	            res += 2;
	        }
	        else if(m[v[i]]>2) res++;
	    }
	    int rs = 0;
	    for(auto x:m){
	        if(x.second==1) rs++;
	    }
	    if(rs<=2){
	        cout<<n<<endl;
	    }
	    else{
	        cout<<res+2<<endl;
	    }
	    
	}
}
