#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n,m,k;
	    cin>>n>>m>>k;
	    std::vector<string> v(n);
	    vector<pair<string,int>> p;
	    int res = 0;
	    for(int i=0;i<n;i++){
	        cin>>v[i];
	        int r = 0;
	        for(int j=0;j<m;j++){
	            if(v[i][j]=='1') r++;
	        }
	        if(r<k) p.push_back({v[i],r});
	        else res++;
	    }
	    int ans = 0;
	    for(int i=0;i<m;i++){
	        int b = 0;
	        for(int j=0;j<p.size();j++){
	            if(p[j].first[i]=='0' && p[j].second+1 == k) b++;
	        }
	        ans = max(ans,b);
	    }
	    cout<<res+ans<<endl;
	}
}
