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
	    for(int i=0;i<n;i++){
	        cin>>v[i];
	    }
	    long long mod = 998244353;
	    stack<int> st;
	    long long ans = 1;
	    for(int i=n-1;i>=0;i--){
	        while(!st.empty() && v[st.top()]<=v[i]){
	            st.pop();
	        }
	        long long cnt  = st.size()+1;
	        ans = (ans*cnt)%mod;
	        st.push(i);
	    }
	    cout<<ans<<endl;
	}
}
