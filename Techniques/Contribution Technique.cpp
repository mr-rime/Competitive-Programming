// Time Complexity:
//    - Element Contribution: O(n)
//    - Prefix Sum + Map: O(n log n)
//
// Space Complexity:
//    - Element Contribution: O(1)
//    - Prefix Sum + Map: O(n)


// 1. Element Contribution
// Count how many subarrays contain each element.

ll ans = 0;

for (int i = 0; i < n; i++) {
    ans += 1LL * (i + 1) * (n - i);
}


// 2. Prefix Sum + Map
// Count subarrays with sum = k.

map<ll, ll> freq;
freq[0] = 1;

ll sum = 0, ans = 0;

for (int i = 0; i < n; i++) {
    sum += a[i];

    ans += freq[sum - k];

    freq[sum]++;
}
