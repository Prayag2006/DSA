#include<iostream>
using namespace std;
int main()
{
	int i, number;
	cout<<"Enter table number: ";
	cin>>number;
	for(i=1;i<=10;i++)
	{
       cout<<number<<"x"<<i<<"="<<number*i;
       cout<<endl;
	}
	return 0;
}
