#include <bits/stdc++.h>
using namespace std;
int main()
{
	long long n,i,j,k;
	cin >> n >> i;
	for(j=1;;j++)
	{
		int flag=1;
		long long ans=j*n+i;
		for(k=1;k<n;k++)
		{
			if(ans%(n-1)){flag=0;break;}
			ans=ans/(n-1)*n+i;
		}
		if(flag)
		{
			cout << ans;
			return 0;
		}
	}
}

