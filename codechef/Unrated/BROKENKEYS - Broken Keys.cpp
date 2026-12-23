#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int test;
	cin>>test;
	while(test--){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    vector<int> v(26,1);
	    for(int i=0;i<n;){
	        int j = i;
	        while(j<n && s[j]==s[i]){
	            j++;
	        }
	        int count = j-i;
	        if(count%2==1){
	            v[s[i]-'a'] = 0;
	        }
	        i = j;
	    }
	    for(int i=0;i<26;i++){
	        if(v[i]!=1) continue;
	        cout<<(char)('a'+i);
	    }
	    cout<<endl;
	}
}
