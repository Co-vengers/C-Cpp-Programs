#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void merge(vector<int> &a, int left, int mid, int right){
    vector<int> temp;
    int i = left, j = mid+1;
    while(i <= mid && j <= right){
        if(a[i] <= a[j]){
            temp.push_back(a[i++]);
        }
        else{
            temp.push_back(a[j++]);
        }
    }
    while(i <= mid){
        temp.push_back(a[i++]);
    }
    while(j <= right){
        temp.push_back(a[j++]);
    }
    for(int i = left ; i <= right ; i++){
        a[i] = temp[i-left];
    }
}

void mergeSort(vector<int> &a, int left, int right){
    if(left < right){
        int mid = (left + right)/2;
        mergeSort(a, left, mid);
        mergeSort(a, mid+1, right);
        merge(a, left, mid, right);
    }
}

int main(){
    vector<int> nums = {3, 2, 7, 5, 10, 9};
    mergeSort(nums, 0, nums.size()-1);
    for(auto num : nums){
        cout<<num<<" ";
    }
    return 0;
}