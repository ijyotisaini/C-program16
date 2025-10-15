#include <iostream>
using namespace std;


int main() {
	
	int arr[10];
	int n;
	int *p;
	int sum=0;
	cout<<"Enter the value of n:";
	cin>>n;
	
	
	
	cout<<"Enter the elements of an array:";
	for(int i=0; i<n;i++){
		cin>>arr[i];
	}
	
	p=arr;
	

	
	for(int i=0;i<n;i++){
		sum=sum+(*p+i);
	}
	cout<<"Sum of n elements of an array:"<<sum;
	return 0;
}
