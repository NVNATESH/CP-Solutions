#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n;
	    cin>>n;
	    vector<int> f,b;
	    long long res = 0;
	    for(int i=0;i<n;i++){
	        int a,d;
	        cin>>a>>d;
	        res += min(a,d);
	        if(a>d){
	            f.push_back(a-d);
	        }
	        else{
	            b.push_back(d-a);
	        }
	    }
	    int f1 = f.size(),b1 = b.size();
	    sort(f.rbegin(),f.rend());
	    sort(b.rbegin(),b.rend());
	    if(f1<=b1){
	        for(int i=0;i<f1;i++) res+= f[i];
	        for(int i=0;i<f1;i++) res+= b[i];
	    }
	    else{
	        for(int i=0;i<b1;i++) res+=b[i];
	        for(int i=0;i<b1+1;i++) res+= f[i];
	    }
	    cout<<res<<endl;
	}
}
