#include<bits/stdc++.h>
using namespace std;
char ar[12];
//commit
//push
int main()
{
	int k;
	cin>>k;
	while(k--)
	{
		cin>>ar;
		for(int i=3;i<=6;i++)
		{
			ar[i]='*';
		}
		for(int i=0;i<=10;i++)
		{
			cout<<ar[i];
		}
		cout<<endl;
	}
} 
