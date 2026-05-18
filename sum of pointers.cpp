#include<iostream>
using namespace std;
int main(){
	int a=4,b=8,sum=0;
	int *y=&a;
	int*x=&b;
	sum=*y+*x;
	cout<<"sum: "<<sum;
	return 0;
}
