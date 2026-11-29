#include<bits/stdc++.h>
using namespace std;

int main () {
    int x,y,z;
    cin>>x>>y>>z;

    vector<int> nums = {x,y,z};

    sort(nums.begin(),nums.end());

    cout << nums[2] - nums[0] << endl;

    return 0;
}