#include <bits/stdc++.h>
using namespace std;

long long lower_b(vector<long long>& nums,long long target){
    long long low = 0, high = nums.size()-1;
    long long mid = (low + high) / 2;
    int ans = nums.size();
    while(low<=high){
        if(nums[mid]>=target){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
        mid = (low + high) / 2;
    }
    return ans;
}

long long upper_b(vector<long long>& nums,long long target){
    long long low = 0, high = nums.size()-1;
    long long mid = (low + high) / 2;
    int ans = nums.size();
    while(low<=high){
        if(nums[mid]>target){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
        mid = (low + high) / 2;
    }
    return ans;
}

bool b_search(vector<long long>& nums, int target){
    long long low = 0, high = nums.size()-1;
    long long mid = (low + high) / 2;
    while(low<=high){
        if(nums[mid]==target){
            return true;
        }
        if(nums[mid]>target){
            high = mid - 1;
        }else{
            low = mid + 1;
        }
        mid = (low + high) / 2;
    }
    return false;
}

long long countOccurrences(vector<long long> nums, long long target) {
    if(nums.empty())return 0ll;
    if(b_search(nums,target)){
        int f_idx = lower_b(nums,target);
        int l_idx = upper_b(nums,target) - 1;
        return l_idx - f_idx + 1;
    }
    return 0;
}

int main() {
    cout << countOccurrences(vector<long long>{1, 2, 2, 2, 3}, 2) << endl;
    return 0;
}
