#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<vector>
#include<set>
#include<map>
using namespace std;
const int mx=1e4+10;
char a[mx],b[26];
int bs[26];
int main()
{
	int t;cin>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		memset(bs,0,sizeof(bs));
		scanf("%s %s",&a,&b);//WA£∫cin∂¡»Î 
		int l1=strlen(b);
		for(int i=0;i<l1;i++)
		{
			bs[b[i]-'a']=1;
		}
		int l2=strlen(a),cnt=0,maxx=0;
		for(int i=0;i<l2;i++)
		{
			if(bs[a[i]-'a']==0) cnt=0;
			else
			{
				cnt++;
				maxx=max(maxx,cnt);
			}
		}
		cout<<maxx<<endl;
	} 
}
