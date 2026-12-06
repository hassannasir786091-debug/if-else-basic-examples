#include<iostream>
using namespace std;

int main(){
    int numbers[6];
    int min, max;

    for(int x = 0; x < 6; x++){
        cout<<"ENTER A NUMBER YOU USER #LOSER "<<endl;
        cin>>numbers[x];

        if(x == 0){
            min = numbers[x];
            max = numbers[x];
        }

        if(numbers[x] < min){
            min = numbers[x];
        }

        if(numbers[x] > max){
            max = numbers[x];
        }
    }

    cout<<"LARGEST NUMBER IS "<<max<<endl;
    cout<<"SMALLEST NUMBER IS "<<min<<endl;
}
