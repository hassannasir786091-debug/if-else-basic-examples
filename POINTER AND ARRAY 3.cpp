#include<iostream>
using namespace std;
int main(){
	int data [5] = {5, 10, 15, 20, 25};
	int *p = data;
	*(p + 2) = 99;
	cout<<"\t\t\tMODIFIED ARRAY "<<endl;
	for(int y = 0 ; y < 4 ; y++){
		cout<<"VALUE OF ROLL "<<y<<" BY USING POINTER ARE "<<*(p+y)<<endl;
	}
	return 0;
}
