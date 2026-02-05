#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    queue<int> q;

    while (t--) {
        string s;
        cin >> s;

        if (s == "ENQUEUE") {
            int x;
            cin >> x;
            q.push(x);
        }
        else if (s == "SERVE") {
            if (!q.empty())
                q.pop();
        }
        else if (s == "FRONT") {
            if (q.empty())

              {cout << "Empty ";}
            else
                {cout << q.front() << " ";}
        }
    }

    return 0;
}
