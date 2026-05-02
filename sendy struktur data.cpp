#include <iostream>
#include <iomanip>
using namespace std;
int main(){
	int data[3][3]={
				{150,159,230},
				{100,125,150},
				{210,125,156}
	};
	cout<<"============================================="<<endl;
	cout<<"\t2021  \t2022  \t2023"<<endl;
	cout<<"============================================="<<endl;
	for(int i=0;i<3;i++){
		cout<<i+1<<"\t";
		for(int k=0;k<3;k++){
			cout<<data[i][k]<<"\t";
		}
		cout<<endl;
	}
	cout<<"============================================="<<endl;
	return 0;
}
