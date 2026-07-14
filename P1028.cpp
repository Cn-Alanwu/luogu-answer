#include<bits/stdc++.h>
using namespace std ;
int a;
int b[1005];
int main()
{
	cin >> a;//输入
	for(int i = 1 ; i <= a; i++)
	{
		for(int j = 1 ; j <= i / 2;j++)
		{
			b[i] += b[j];//动态规划(?)
		}
		b[i]++;
	}
	cout << b[a];
	return 0;
}

