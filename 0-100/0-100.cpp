#include<iostream>

using namespace std; 

int main(int argc, char** argv) {

	int n;
	cout<<"請輸入一個數值:";
	cin>>n;
	if(0 <=n && n<= 100)
	{
		printf("yes");
	} 
	else
	{
		printf("no");
	}
	
	return 0; 
	
} 

