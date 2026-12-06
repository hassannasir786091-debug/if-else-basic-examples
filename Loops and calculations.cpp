#include<iostream>
using namespace std;
int main(){
	int marks[5];
	int sum = 0;
	int avg = 0;
	int count = 0;
	for(int x = 0 ; x < 5 ; x++){
		cout<<"ENTER YOUR MARKS YOU USER #LOSER "<<endl;
		cin>>marks[x];
		sum += marks[x];
		count++;
	}
	for(int x = 0 ; x < 5 ; x++ ){
		cout<<"SO THE MARKS OF STUDENT "<<x+1<<" ARE "<<marks[x]<<endl;
	}
	avg = sum / count;
	cout<<"SO THE AVERAGE OF THE MARKS ARE "<<avg;
	return 0;
}
