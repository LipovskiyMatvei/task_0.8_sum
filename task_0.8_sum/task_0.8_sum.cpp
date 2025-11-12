#include <iostream>
#include <vector>
using namespace std;

int n;
vector<long long> fenw;


void update(int i, long long x) {
    int j = i + 1;
    while (j <= n) {
        fenw[j] += x;
        j += j & -j; 
    }
}


long long sum(int i) {
    long long s = 0;
    int j = i;
    while (j > 0) {
        s += fenw[j];
        j -= j & -j; 
    }
    return s;
}

int main() {
    
    cin >> n;
    fenw.resize(n + 1, 0);

  
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        update(i, x);
    }

    int q;
    cin >> q;
    vector<long long> results;

    for (int i = 0; i < q; i++) {
        string cmd;
        cin >> cmd;

        if (cmd == "Add") {
            int idx;
            long long x;
            cin >> idx >> x;
            update(idx, x);
        }
        else if (cmd == "FindSum") {
            int l, r;
            cin >> l >> r;
            
            results.push_back(sum(r) - sum(l));
        }
    }

   
    for (long long res : results) {
        cout << res << "\n";
    }

    return 0;
}