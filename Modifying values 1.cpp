#include<iostream>
using namespace std;
int main(){
	int scores[4] = {10, 20, 30, 40};
	scores[1] = 75;
	scores[3] = 99;
	cout<<"\t\t\tSCORES VALUE"<<endl;
	for(int x = 0 ; x < 4 ; x++){
		cout<<"THE VALUE OF THE SCORE "<<x<<" IS "<<scores[x]<<endl;
	}
	return 0;
}
