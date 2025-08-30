#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
int main()
{
	//ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		int n;cin>>n;
		int ans=0,flag=0,p=0;
		if(n%11!=0) ans=0;
		else{
			for(int i=0;n>=11*i;i++)
		{
			for(int j=0;n>=1001*j;j++)
			{
				for(int k=0;n>=1111*k;k++)
				{
					p=11*i+1001*j+1111*k;
					if(p==n)
					{
						ans=i+j+k;
						flag=1;
						break;
					}
				}
				if(flag) break;
			}
			if(flag) break;
		}
		}
		
		cout<<ans<<endl;
	} 
}
