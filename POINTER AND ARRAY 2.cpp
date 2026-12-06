#include<iostream>
using namespace std;
int main(){
	cout<<"\t\t\tARRAY INDEXING METHOD "<<endl;
	int data [5] = {5, 10, 15, 20, 25};
	for(int x = 0 ; x < 4 ; x++){
		cout<<"VALUE OF ROLL "<<x<<" BY USING ARRAY INDEXING METHOD ARE "<<data[x]<<endl;
	}
	cout<<"\t\t\tPOINTER METHOD "<<endl;
	int *p = data;
	for(int y = 0 ; y < 4 ; y++){
		cout<<"VALUE OF ROLL "<<y<<" BY USING POINTER ARE "<<*(p+y)<<endl;
	}
	return 0;
}
