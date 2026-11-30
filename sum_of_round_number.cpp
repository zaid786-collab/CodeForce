#include<bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin>>t;

    while(t--) {
        int n;
        cin>>n;

        int count = 0;
        int place = 1;

        vector<int> ans;

        int temp = n;

        while(temp > 0) {
            int x = temp%10;
            if(x != 0) {
                count++;
                ans.push_back(x*place);
            }
            temp /= 10;
            place *= 10;
        }

        cout << count << endl;
        int z = ans.size();
        for(int i=0;i<z;i++) {
            cout << ans[i] << " ";
        } cout << endl;
    }
    
    return 0;
}