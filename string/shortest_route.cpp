#include<bits/stdc++.h>
using namespace std;
string findShortestRoute(string &str) 
{
	int x=0,y=0;
	for(char ch:str){
		if(ch=='E') x++;
		if(ch=='N') y++;
		if(ch=='S') y--;
		if(ch=='W') x--;
	}
	string ans="";
	if(x>0) ans+=string(x,'E');
	if(y>0) ans+=string(y,'N');
	if(y<0) ans+=string(-y,'S');
	if(x<0) ans+=string(-x,'W');
	return ans;
}

int main(){
    cout<<"Enter route: ";
    string r;
    cin>>r;
    string ans=findShortestRoute(r);
    cout<<ans;
}