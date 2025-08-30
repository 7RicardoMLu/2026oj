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
	double a,b,c;
	cin>>a>>b>>c;
	if((a+b>c)&&(b+c>a)&&(a+c>b))
	{
		double d=(a+b+c)/2.0;
		double p=(d*(d-a)*(d-b)*(d-c));
		double s=pow(p,0.5);
		printf("%.2lf\n",s);
	}
	else cout<<"Not a triangle."<<endl;
}
