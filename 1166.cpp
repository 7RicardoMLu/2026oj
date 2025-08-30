#include<bits/stdc++.h>
#include<algorithm>
#include<cstring>
#include<sstream>
#include<set>
#include<map>
#include<unordered_map>
using namespace std;
const int maxn=1e4+10;
int n,ans;
int ar[maxn];
int t[maxn];

void merge(int l,int mid,int r)
{
	int i=l,j=mid+1,k=l;
	while(i<=mid&&j<=r)
	{
		if(ar[i]<=ar[j]) t[k++]=ar[i++];
		else
		{
			ans+=(j-k);//左半部有ans+=(mid-i+1)个逆序数 
			t[k++]=ar[j++];
		}
	}
	
	while(i<=mid) t[k++]=ar[i++];
	
	while(j<=r) t[k++]=ar[j++];
	
	for(int i=l;i<=r;i++) ar[i]=t[i];
}
void mergeSort(int l,int r)
{
	if(l<r)
	{
	int mid=(l+r)>>1;
	mergeSort(l,mid);
	mergeSort(mid+1,r);
	merge(l,mid,r);
	}
}
int main()
{
	//ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	while((scanf("%d",&n))!=EOF&&n!=0)
	{
		for(int i=1;i<=n;i++) cin>>ar[i];
		//memset(ar,0,sizeof(ar));	
		ans=0;
		mergeSort(1,n);
		cout<<ans<<endl;
	}
}
