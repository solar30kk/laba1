#include <cmath>
#include <iostream>
using namespace std;
int main(){
	double side1, side2, side3;
	double perimeter, square, polyper;
	cin>>side1>>side2>>side3;
	if (side1<=0 || side2<=0 || side3<=0){
		cout<<"Error!"<<endl;
		return 0;
	}
	if (side1>=side2+side3 || side2>=side1+side3 || side3>=side1+side2){
		cout<<"Error!"<<endl;
		return 0;
	}
	perimeter = side1+side2+side3;
	polyper = perimeter/2;
	square = sqrt(polyper*(polyper-side1)*(polyper-side2)*(polyper-side3));
	cout<<"Perimeter="<<perimeter<<endl;
	cout<<"Ploshad="<<square<<endl;
	if (side1==side2 || side1==side3 || side2==side3){
		cout<<"Treygolnik ravnobedrenniy"<<endl;
	}
	else{
		cout<<"Treygolnik neravnobedrenniy"<<endl;
	}
	return 0;
}
