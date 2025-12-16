#include <iostream>
using namespace std;
int main() 
{
	int num;
	int sum=0;
	
	cout<<"Enter a Number : ";
	cin>>num;
	
	cout << "Even number less than or equal to "<<num<<" are : ";
	for (int i =1; i <= num; i++) 
	{
		if(i%2 == 0) 
		{ 
			cout<<i<<" ";
			sum += i;
		}
	}
	cout<< "\nsum of even numbers = " <<sum;
	return 0;
}


