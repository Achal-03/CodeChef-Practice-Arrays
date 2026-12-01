#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int maxi = INT_MIN;
        vector<int> v;
        for(int i=0; i<n; i++){
            int x;
            cin >> x;
            v.push_back(x);
        }
        for(int i=0; i<n; i++){
            if(v[i]>maxi){
                maxi = v[i];
            }
        }
        cout << maxi << endl;
    }
}
