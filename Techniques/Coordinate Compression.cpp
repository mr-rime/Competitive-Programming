// Time Complexity:
//    - compress(): O(n log n)
//    - getId(): O(log n)

// Space Complexity: O(n)

struct CoordinateCompression {
    vector<ll> xs;

    void add(ll x) {
        xs.push_back(x);
    }

    void compress() {
        sort(xs.begin(), xs.end());
        xs.erase(unique(xs.begin(), xs.end()), xs.end());
    }

    int getId(ll x) const {
        return lower_bound(xs.begin(), xs.end(), x) - xs.begin();
    }

    int size() const {
        return xs.size();
    }
};
