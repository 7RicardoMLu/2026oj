#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<vector>
#include<set>
#include<map>
using namespace std;
int h[10];
int main()
{
	int n;cin>>n;
	while(n)
	{
		int f=(n%10);
		h[f]++;
		n/=10;
	}
	int cnt=0;
	for(int i=0;i<=9;i++)
	{
		if(h[i]==2) cnt++;
	}
	if(cnt==1) cout<<"Yes\n";
	else cout<<"No\n";
}
