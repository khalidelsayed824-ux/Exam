#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int,string>> s;
    while(n--) {
        string name;
        int score;
        cin >> name >> score;
       s.push_back({score, name});
    }

    sort(s.begin(), s.end());

    for(int i = s.size() - 1; i >= 0; i--) {
        cout << s[i].second << " " << s[i].first << "\n";
    }

    return 0;
}

