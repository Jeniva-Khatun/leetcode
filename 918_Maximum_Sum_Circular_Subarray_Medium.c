int maxSubarraySumCircular(int* nums, int numsSize) {
    int total = 0;
    int curMax = 0, maxSum = nums[0];
    int curMin = 0, minSum = nums[0];

    for (int i = 0; i < numsSize; i++) {
        int x = nums[i];
        curMax = (curMax + x > x) ? curMax + x : x;
        if (curMax > maxSum) maxSum = curMax;

        curMin = (curMin + x < x) ? curMin + x : x;
        if (curMin < minSum) minSum = curMin;

        total += x;
    }

    if (maxSum < 0) return maxSum;
    return (maxSum > total - minSum) ? maxSum : total - minSum;
}
