#include<iostream>
using namespace std;
int main(){
	int stock[5] = {12, 8, 15, 4, 20};
	for(int x = 0 ; x < 5 ; x++){
		cout<<"THE STOCK VALUE OF "<<x<<" ARE "<<stock[x]<<endl;
	}
	stock[2] += 3;
	cout<<"UPGRADED VALUE"<<endl;
	for(int x = 0 ; x < 5 ; x++){
		cout<<"THE STOCK VALUE OF "<<x<<" ARE "<<stock[x]<<endl;
	}
	return 0;
}
