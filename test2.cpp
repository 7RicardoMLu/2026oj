#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<vector>
#include<set>
#include<map>
using namespace std;
void solve()
{
	int n;cin>>n;
	vector<int> a(n),b(n);
	generate(a.begin(),a.end(),[](){int x;cin>>x;return x;});
	generate(b.begin(),b.end(),[](){int x;cin>>x;return x;});
	if(n==1)
	{
		cout<<"Yes"<<endl;return;
	}
	for(int i=0;i<n;i++)
	{
		if((a[i]&1)!=(b[i]&1))
		{
			cout<<"No"<<endl;
			return;
		}
	}
	cout<<"Yes"<<endl;
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--){
		solve();
	}
}
