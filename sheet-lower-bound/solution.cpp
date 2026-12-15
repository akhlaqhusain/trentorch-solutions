#include <bits/stdc++.h>
using namespace std;

bool check(vector<long long>& nums, long long target, long long mid){
    return nums[mid]>=target;
}

long long lowerBound(vector<long long> nums, long long target) {
    if(nums.empty())return 0;
    long long low = 0, high = nums.size()-1;
    long long mid = (low+high)/2;
    long long ans = nums.size();
    while(low<=high){
        if(check(nums,target,mid)){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
        mid = (low+high)/2;
    }
    return ans;
}

int main() {
    cout << lowerBound(vector<long long>{1, 2, 2, 2, 5}, 2) << endl;
    return 0;
}
