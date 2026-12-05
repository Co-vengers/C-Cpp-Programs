#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void maxHeapify(vector<int> &a, int n, int i){
    int left = i*2 + 1, right = i*2 + 2;
    int max = i;
    
    if(left < n && a[left] > a[max])
        max = left;
    if(right < n && a[right] > a[max])
        max = right;
    if(max != i){
        swap(a[i], a[max]);
        maxHeapify(a, n, max);
    }
}

void buildMaxHeap(vector<int> &a, int n){
    for(int i = (n-1)/2 ; i >=0 ; i--){
        maxHeapify(a, n, i);
    }
}

void heapSort(vector<int> &a, int n){
    buildMaxHeap(a, n);
    for(int i = n-1 ; i > 0 ; i--){
        swap(a[i], a[0]);
        maxHeapify(a, i, 0);
    }
}

int main(){
    vector<int> nums = {4, 2, 9, 6, 3, 10, 1};
    int n = nums.size();
    heapSort(nums, n);
    for(auto i : nums){
        cout<<i<<" ";
    }
    return 0;
}