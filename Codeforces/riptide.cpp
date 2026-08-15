#include <iostream>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int a,b,c; cin>>a>>b>>c;

		int count = 0;

		while(!(a==b) && !(b==c) && !(a==c)){
			int smallest = a;
			if(b<smallest) smallest = b;
			if(c<smallest) smallest = c;

			int largest = a;
			if(b>largest) largest = b;
			if(c>largest) largest = c;

			if(a == largest && b == smallest){
				a--; b++;
				count++;
			}
			else if(a == largest && c == smallest){
				a--; c++;
				count++;
			}
			else if(b == largest && c == smallest){
				b--; c++;
				count++;
			}
			else if(b == largest && a == smallest){
				b--; a++;
				count++;
			}
			else if(c == largest && b == smallest){
				c--; b++;
				count++;
			}
			else if(c == largest && a == smallest){
				c--; a++;
				count++;
			}
		}
		cout<<count<<"\n";
	}
	return 0;
}