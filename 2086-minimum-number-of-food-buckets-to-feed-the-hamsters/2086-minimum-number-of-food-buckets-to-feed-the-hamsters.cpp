class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        if (hamsters[0] == 'H') {
            if (n == 1)
                return -1;
            if (hamsters[1] == 'H')
                return -1;
            if (hamsters[1] == '.') {
                count++;
                hamsters[1] = 'c'; 
            }
        }

        for (int i = 1; i < n - 1; i++) {
            if (hamsters[i] == 'H') {
                if (hamsters[i - 1] == 'c')
                    continue;
                else if (hamsters[i + 1] == '.') {
                    count++;
                    hamsters[i + 1] = 'c'; 
                } else if (hamsters[i - 1] == '.') {
                    count++;
                    hamsters[i - 1] = 'c'; 
                } else
                    return -1;
            }
        }

        if (n - 1 > 0 && hamsters[n - 1] == 'H') {
            if (n - 2 >= 0) {
                if (hamsters[n - 2] == 'c')
                    return count;
                else if (hamsters[n - 2] == 'H')
                    return -1;
                else if (hamsters[n - 2] == '.') {
                    count++;
                    hamsters[n - 2] = 'c';
                }
            } else
                return -1;
        }

        return count;
    }
};