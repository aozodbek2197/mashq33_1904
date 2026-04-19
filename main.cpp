// 1-mashq
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {1,2,3};

    for(int i=0;i<v.size();i++)
        for(int j=i+1;j<v.size();j++)
            cout << v[i] << "," << v[j] << "\n";
}
// 2-mashq
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {2,7,11,15};
    int target = 9;
    map<int,int> m;

    for(int i=0;i<v.size();i++){
        if(m.count(target - v[i]))
            cout << m[target-v[i]] << " " << i;
        m[v[i]] = i;
    }
}
