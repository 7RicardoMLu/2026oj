#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
int a;
int ar[8];
int main()
{
	
	while(scanf("%d",&a)!=EOF&&a!=0)
	{
		memset(ar,0,sizeof(ar));
		int b=a;
	int sum=0,cnt=0;
	while(a>0)
	{
		ar[cnt]=a%10;
		a/=10;
		cnt++;
	}
	//cout<<cnt<<endl;
	for(int i=0;i<=7;i++)
	{
		int t=pow(ar[i],cnt);
		sum+=t;
		//cout<<sum<<endl;
	}
	if(sum==b) cout<<"Yes"<<endl;
	else cout<<"No"<<endl;
	}

}
