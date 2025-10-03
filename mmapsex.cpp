#include <bits/stdc++.h>
using namespace std;

int main() {
    map<int,string> mp;

    // insert elements
    mp[1] = "apple";       // key=1, value="apple"
    mp[3] = "banana";
    mp.insert({2,"cherry"});
    mp[5] = "mango";

    cout << "Map elements (sorted by key):\n";
    for(auto p : mp) {
        cout << p.first << " -> " << p.second << endl;
    }

    // find
    auto it = mp.find(3);
    if(it != mp.end()) {
        cout << "Found key 3, value = " << it->second << endl;
    }

    // erase
    mp.erase(2);
    cout << "After erasing key 2:\n";
    for(auto p : mp) {
        cout << p.first << " -> " << p.second << endl;
    }

    // size
    cout << "Size of map: " << mp.size() << endl;

    return 0;
}
