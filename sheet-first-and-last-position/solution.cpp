#include <bits/stdc++.h>
using namespace std;

template <class T>
ostream& operator<<(ostream& os, const vector<T>& v) {
    os << "[";
    for (size_t i = 0; i < v.size(); i++) os << (i ? ", " : "") << v[i];
    return os << "]";
}

vector<long long> firstAndLast(vector<long long> nums, long long target) {
    if(nums.empty())return {-1,-1};
    if(binary_search(nums.begin(),nums.end(),target)){
        auto lb = lower_bound(nums.begin(),nums.end(),target);
        auto ub = upper_bound(nums.begin(),nums.end(),target);
        int f_idx = lb - nums.begin();
        int l_idx = ub - nums.begin() - 1;
        return {f_idx,l_idx};
    }
    return {-1,-1};
}

int main() {
    cout << firstAndLast(vector<long long>{5, 7, 7, 8, 8, 10}, 8) << endl;
    return 0;
}
