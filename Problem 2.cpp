#include <iostream>
#include <vector>
using namespace std;


int findMiddleIndex(const vector<int>& nums) {
    int total = 0;
    int leftSum = 0;

    for (int q = 0; q < nums.size(); q++) {
        total += nums[q];
    }

    for(int i = 0; i < nums.size(); i++) {
        for(int j = 0; j < i+1; j++) {
            leftSum += nums[j];
        }
        if (leftSum == total - leftSum - nums[i+1]) {
            return i+1;
        }
        else {
            leftSum = 0;
        }
    }
return -1;
}




int main() {
    int n;
    cin >> n;
    vector<int> nums;
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        nums.push_back(x);
    }

    cout << findMiddleIndex(nums) << endl;
}
