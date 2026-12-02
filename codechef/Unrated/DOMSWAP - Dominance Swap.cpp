#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n,x,y;
	    cin>>n>>x>>y;
	    vector<int> v(n+1),u(n+1);
	    for(int i=1;i<=n;i++){
	        cin>>v[i];
	    }
	    for(int j=1;j<=n;j++){
	        cin>>u[j];
	    }
	   
	    int b = min(u[x],u[y]);
	    int c = max(u[x],u[y]);
	    long long res  = v[x]*v[y];
	    for(int i=1;i<=n;i++){
	        if(u[i]>b && u[i]<c){
	            res += v[i] * (v[x]+v[y]);
	        }
	    }
	    std::cout << res << std::endl;
	}
}
