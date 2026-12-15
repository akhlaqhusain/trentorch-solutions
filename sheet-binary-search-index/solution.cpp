#include <bits/stdc++.h>
using namespace std;

long long binarySearchIndex(vector<long long> nums, long long target) {
    if(nums.empty())return -1;
    long long low = 0, high = nums.size()-1;
    long long mid = (low+high)/2;
    while(low<=high){
        if(nums[mid]==target){
            return mid;
        }
        if(nums[mid]>target){
            high = mid - 1;
        }else{
            low = mid + 1;
        }
        mid = (low+high)/2;
    }
    return -1;
}

int main() {
    cout << binarySearchIndex(vector<long long>{-1, 0, 3, 5, 9, 12}, 9) << endl;
    return 0;
}
