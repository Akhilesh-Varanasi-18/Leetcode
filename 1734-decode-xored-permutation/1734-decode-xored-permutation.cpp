class Solution {
public:
    vector<int> decode(vector<int>& encoded) {
        int n = encoded.size() + 1;

        int total = 0;
        for (int i = 1; i <= n; i++) {
            total ^= i;
        }

        vector<int> pref(encoded.size() + 1);
        partial_sum(encoded.begin(), encoded.end(), pref.begin() + 1,
                    bit_xor<int>());

        int mid = n / 2;
        int pairs = 0;

        for (int i = 0; i < mid; i++) {
            pairs ^= pref[encoded.size() - i] ^ pref[i];
        }

        vector<int> perm(n);
        perm[mid] = total ^ pairs;

        for (int i = mid - 1; i >= 0; i--) {
            perm[i] = perm[i + 1] ^ encoded[i];
        }

        for (int i = mid + 1; i < n; i++) {
            perm[i] = perm[i - 1] ^ encoded[i - 1];
        }

        return perm;
    }
};