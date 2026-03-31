#pragma once
#include <vector>

using namespace std;



class ProductofArrayExceptSelf
{
public:

    vector<int> productExceptSelf(const vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n, 1);

        // Pass 1: prefix products
        int prefix = 1;
        for (int i = 0; i < n; i++) {
            result[i] = prefix;
            prefix *= nums[i];
        }

        // Pass 2: suffix products
        int suffix = 1;
        for (int i = n - 1; i >= 0; i--) {
            result[i] *= suffix;
            suffix *= nums[i];
        }

        return result;
    }
};

