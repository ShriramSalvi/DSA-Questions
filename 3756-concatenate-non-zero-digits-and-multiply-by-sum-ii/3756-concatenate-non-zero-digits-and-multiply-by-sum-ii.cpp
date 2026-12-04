class Solution {
public:
    const int mod = 1000000007;

    int solver(int leftRange, int rightRange,
               vector<int>& prefix,
               vector<int>& countZeros,
               vector<int>& numbers,
               vector<int>& powers) {

        int rangeSum;
        int rangeZeros;

        if(leftRange == 0) {
            rangeZeros = countZeros[rightRange];
            rangeSum = prefix[rightRange];
        }
        else {
            rangeZeros = countZeros[rightRange]
                         - countZeros[leftRange-1];

            rangeSum = prefix[rightRange]
                       - prefix[leftRange-1];
        }

        // Number of non-zero digits in given range
        int k = rightRange - leftRange + 1 - rangeZeros;

        // Extracting number using standard formula
        long long P_r = numbers[rightRange];

        long long P_l = (leftRange == 0)
                        ? 0 : numbers[leftRange-1];

        long long rangeNum = (P_r -
                             (P_l * powers[k]) % mod
                             + mod) % mod;  /// + mod is to avoide negetive reminder

        long long ans = (rangeNum * rangeSum) % mod;

        return ans;
    }

    void get_prefix(string &s, vector<int>& prefix) {

        prefix.push_back(s[0] - '0');

        int n = s.length();

        for(int i = 1; i < n; i++) {
            prefix.push_back(prefix[i-1] + (s[i]-'0'));
        }
    }

    vector<int> sumAndMultiply(string s,
                              vector<vector<int>>& queries) {

        int n = s.length();

        // 1. Building prefix sum
        vector<int> prefix;
        get_prefix(s, prefix);

        // 2. Maintaining count of zeros
        int count = 0;
        vector<int> countZeros;

        for(char ch : s) {
            if(ch == '0') count++;

            countZeros.push_back(count);
        }

        // 3. Building prefix numbers ignoring zeros
        vector<int> numbers;

        numbers.push_back(s[0] - '0');

        for(int i = 1; i < n; i++) {

            if(s[i] == '0') {
                numbers.push_back(numbers[i-1]);
            }
            else {
                int val = (1LL * numbers[i-1] * 10
                           + (s[i]-'0')) % mod;

                numbers.push_back(val);
            }
        }

        // 4. Precomputing powers of 10 under modulo
        vector<int> powers(n + 1, 1);

        for(int i = 1; i <= n; i++) {
            powers[i] = (1LL * powers[i-1] * 10) % mod;
        }

        // 5. Processing queries
        vector<int> ans;

        for(int i = 0; i < queries.size(); i++) {

            ans.push_back(solver(
                queries[i][0],
                queries[i][1],
                prefix,
                countZeros,
                numbers,
                powers
            ));
        }

        return ans;
    }
};