#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int partition(vector<int> &a, int left, int right){
    int i = left-1, pivot = a[right];

    for(int j = left ; j < right ; j++){
        if(a[j] < pivot){
            i++;
            swap(a[i], a[j]);
        }
    }
    i++;
    swap(a[i], a[right]);
    return i;
}

void quickSort(vector<int> &a, int left, int right){
    if(left < right){
        int i = partition(a, left, right);
        quickSort(a, left, i-1);
        quickSort(a, i+1, right);
    }
}

int main(){
    vector<int> nums = {3, 2, 7, 5, 10, 9};
    quickSort(nums, 0, nums.size()-1);
    for(auto num : nums){
        cout<<num<<" ";
    }
    return 0;
}