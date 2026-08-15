#include <iostream>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int a, b, c;
		cin>>a>>b>>c;

		int smallest = a;
		if(b<smallest) smallest = b;
		if(c<smallest) smallest = c;

		int largest = a;
		if(b>largest) largest = b;
		if(c>largest) largest = c;

		if(a == largest && a > b+c) largest = b+c;
		else if(b == largest && b > a+c) largest = a+c;
		else if(c == largest && c > a+b) largest = a+b;

		cout<<largest-smallest<<"\n";
	}
	return 0;
}