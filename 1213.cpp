#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
using namespace std;
int k,n,m;
inline int gcd(int x,int y)
{
	return y>0?gcd(y,(x%y)):x;
}
int main()
{
	cin>>k;
	while(k--)
	{
		cin>>n>>m;
		if(m<3) cout<<0<<endl;
		else if(m==n) cout<<1<<endl;
		else
		{
		int N=n*(n-1)*(n-2);
		int M=m*(m-1)*(m-2);
		int j=gcd(N,M);
		printf("%d/%d\n",M/j,N/j);
		}
	}
} 
