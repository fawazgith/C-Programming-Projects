int* selfDividingNumbers(int left, int right, int* returnSize) {
        int *ans = malloc((right - left + 1) * sizeof(int));
        int k = 0;
        for (int x = left; x <= right; x++) {
            int n = x, good = 1;
            while (n > 0) {
                int d = n % 10;
                if (d == 0 || x % d != 0) {
                    good = 0;
                    break;
                }
                n /= 10;
            }
            if (good) ans[k++] = x;
        }
        *returnSize = k;
        return ans;
    }