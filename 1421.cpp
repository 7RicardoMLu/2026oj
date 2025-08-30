#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<vector>
#include<set>
#include<map>
using namespace std;
int main()
{
	int t;cin>>t;
	while(t--)
	{
		int n,k;cin>>n>>k;
		int cnt=0;
		while(n>=k)
		{
			int v=n%10;
			if(v==0)
			{
				cnt++;
				while(n%10==0) n/=10;
				continue;
			}
			int i=1;
			for(;i<=9;i++)
			{
				int sum=(i*k);
				if(sum%10==v&&(sum<=n))
				{
					cnt+=i;n-=(sum);break;
				}
			}
			if(i==10)
			{
				cnt+=(n/k);
				n%=k;
			}
		}
		cout<<cnt<<" "<<n<<endl;
	} 
}
//例如，k 的个位是0，那么 i * k 的个位总是0，只有当 r=0 时才能匹配；
//但 r=0 的情况已经在前面被处理了）。
//此时无法通过个位匹配来减少，只能直接整体减去尽可能多的 k
