#include <bits/stdc++.h>
using namespace std;

template <class T>
ostream& operator<<(ostream& os, const vector<T>& v) {
    os << "[";
    for (size_t i = 0; i < v.size(); i++) os << (i ? ", " : "") << v[i];
    return os << "]";
}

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

vector<long long> firstAndLast(vector<long long> nums, long long target) {
    if(nums.empty())return {-1,-1};
    if(b_search(nums,target)){
        int f_idx = lower_b(nums,target);
        int l_idx = upper_b(nums,target) - 1;
        return {f_idx,l_idx};
    }
    return {-1,-1};
}

int main() {
    cout << firstAndLast(vector<long long>{5, 7, 7, 8, 8, 10}, 8) << endl;
    return 0;
}
