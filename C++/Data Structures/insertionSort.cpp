#include <iostream>
using namespace std;

int main(){
    int a[] = {4, 2, 9, 6, 3, 10, 1};
    int n = sizeof(a)/sizeof(a[0]);
    for(int i = 1 ; i < n ; i++){
        int k = a[i];
        int j = i - 1;
        while(j >= 0 && a[j] > k){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = k;
    }
    for(int i : a){
        cout<<i<<"\t";
    }
    return 0;
}