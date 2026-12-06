#include<iostream>
using namespace std;
int main(){
	int rolls [4] = {101, 102, 103, 104};
	int *p = rolls;
	for(int x = 0 ; x < 4 ; x++){
		cout<<"VALUE OF ROLL "<<x<<" BY USING POINTER ARE "<<*(p+x)<<endl;
	}
	return 0;
}
