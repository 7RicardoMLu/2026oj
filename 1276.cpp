#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
double n,m;
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		double all=n+m;
		double pj=all/2;
		if(n<pj)
		{
			cout<<"Alice ";
			cout<<abs(pj-n)<<endl;
		}
		else if(m<pj)
		{
			cout<<"Bob ";
			cout<<abs(pj-m)<<endl;
		}
		else if(n==pj&&m==pj)
		{
			cout<<"None"<<endl;
		}
	}
}
