#include<iostream>
using namespace std;
int main(){
	int phy_marks[4];
	phy_marks[0]=12;
	phy_marks[1]=22;
	phy_marks[2]=24;
	phy_marks[3]=15;
	int chem_marks[4] = {12 ,22, 20, 11};
	cout<<"\t\t\tPHYSICS MARKS"<<endl;
	for(int x = 0 ; x < 4 ; x++){
		cout<<"SO, THE VALUE OF PHYSICS IN INDEX ["<<x+0<<"] ARE "<<phy_marks[x]<<endl;
	}
	cout<<"\t\t\tCHEMISTRY MARKS"<<endl;
	for(int y = 0 ; y < 4 ; y++){
		cout<<"SO, THE VALUE OF CHEMISTRY IN INDEX ["<<y+0<<"] ARE "<<chem_marks[y]<<endl;
	}
	phy_marks[2]=25;
	chem_marks[3]=23;
		cout<<"\t\t\tAFTER UPGRADE PHYSICS MARKS"<<endl;
	for(int x = 0 ; x < 4 ; x++){
		cout<<"SO, THE VALUE OF PHYSICS IN INDEX ["<<x+0<<"] ARE "<<phy_marks[x]<<endl;
	}
		cout<<"\t\t\tAFTER UPGRADE CHEMISTRY MARKS"<<endl;
	int * p = chem_marks;
	for(int z = 0 ; z < 4 ; z++){
		cout<<"SO, THE VALUE OF CHEMISTRY IN POINTER ["<<z+0<<"] ARE "<<*(p + z)<<endl;
	}
	
}
