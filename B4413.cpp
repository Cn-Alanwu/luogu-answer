#include<bits/stdc++.h>
using namespace std;
bool get_answer (int a[],int n){
	for(int i=0;i<n;i++)
		if(a[i]!=0)
			return false;
	return true;
}
int main (){
	int n;
	cin >>n;
	int a[n];
	for(int i=0;i<n;i++)
		cin >>a[i];
	int ans=0;
	while(get_answer(a,n)==false){
		int max_a=0,max_pos;
		int min_a=INT_MAX,min_pos;
		for(int i=0;i<n;i++){
			if(a[i]>=max_a){
				max_a=a[i];
				max_pos=i;
			}
			if(a[i]<min_a&&a[i]!=0)
				min_a=a[i];
		}
		a[max_pos]-=min_a;
		ans++;
	}
	cout<<ans;
}
