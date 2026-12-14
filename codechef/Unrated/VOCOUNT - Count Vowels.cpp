#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int n;
string s;
cin>>n;
cin>>s;
int count=0;
for(int i=0;i<s.length();i++){
    if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
        count++;
    }
    
}
cout<<count;
}
