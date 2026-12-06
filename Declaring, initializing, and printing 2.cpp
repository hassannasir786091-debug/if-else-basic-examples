#include<iostream>
using namespace std;
int main(){
	int prices [4];
	prices[0] = 250;
	prices[1] = 90;
	prices[2] = 1200;
	prices[3] = 475;
	cout<<"\t\t\t THESE ARE THE PRICES "<<endl;
	for(int x = 0 ; x < 4 ; x++){
		cout<<"prices ["<<x<<"] are "<<prices[x]<<endl;
	}	
	return 0;
}
