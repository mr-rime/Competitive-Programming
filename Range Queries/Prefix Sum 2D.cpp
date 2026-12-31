// Time Complexity:
//    - build(): O(n * m)
//    - query(): O(1)
//
// Space Complexity: O(n * m)

struct PrefixSum2D {
    vector<vector<ll>> pref;

    PrefixSum2D(int n, int m) {
        pref.assign(n + 1, vector<ll>(m + 1, 0));
    }

    void build(const vector<vector<ll>>& a) {
        int n = a.size();
        int m = a[0].size();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                pref[i + 1][j + 1] = a[i][j]
                    + pref[i][j + 1]
                    + pref[i + 1][j]
                    - pref[i][j];
            }
        }
    }

    ll query(int x1, int y1, int x2, int y2) const {
        return pref[x2 + 1][y2 + 1]
             - pref[x1][y2 + 1]
             - pref[x2 + 1][y1]
             + pref[x1][y1];
    }
};


// PrefixSum2D ps(n, m);
// ps.build(a);

// ll ans = ps.query(x1, y1, x2, y2);
