#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n;
	    cin>>n;
	    std::vector<int> v(n+1,0),c(n+1,0);
	    int m = 0;
	    for(int i=1;i<=n;i++) {
	        cin>>v[i];
	        c[v[i]]++;
	        m = max(m,c[v[i]]);
	    }
	   // cout<<"- "<<m<<endl;
	    vector<int> w;
	    for(int i=0;i<c.size();i++){
	        if(c[i]==m) w.push_back(i);
	    }
	   // cout<<w.size()<<endl;
	    if(w.size()==1){
	        cout<<1<<endl;
	    }
	    else if(w.size()==2){
	        int a = w[0],b = w[1];
	        int ans = 0;
	        if(v[a]==b) ans++;
	        if(v[b]==a) ans++;
	       // cout<<ans<<v[a]<<v[b]<<a<<b<<endl;
	        cout<<ans<<endl;
	    }
	    else{
	        cout<<0<<endl;
	    }
	}
}
