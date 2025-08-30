#include<bits/stdc++.h>
#include<algorithm>
#include<sstream>
#include<vector>
#include<set>
#include<map>
using namespace std;
int main()
{
	//string s,cur;
	char a[110],b[110];
	int k1[26],k2[26];
	while(scanf("%s %s",&a,&b)!=EOF)
	{
		memset(k1,0,sizeof(k1));
		memset(k2,0,sizeof(k2));
		if(strcmp(a,b)==0)
		{
			cout<<"Equal"<<endl;continue;
		}
		int len=strlen(a)-1,flg=1;
		if((a[0]==b[0])&&(a[len]==b[len]))
		{
			for(int i=1;i<=len-1;i++)
			{
				k1[a[i]-'a']++;
				k2[b[i]-'a']++;
			}
			for(int i=0;i<26;i++)
			{
				if(k1[i]!=k2[i])
				{
					flg=0;
					break;
				}
			}
			if(flg==0) cout<<"No\n";
			else cout<<"Yes\n";
		}
		else cout<<"No\n";
	}
}
