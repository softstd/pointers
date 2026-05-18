#include<iostream>
using namespace std;
int main(){
	int a[6] ={1,2,3,4,5,6};
	int*ptr=a;
	cout<<"value"<<*ptr<<endl;
	cout<<"value at first adress:"<<ptr<<endl;
	ptr++;
	cout<<"value :"<<*ptr<<endl;
	cout<<"value at adress: "<<ptr;
	return 0;
}
