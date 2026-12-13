int cmp(const void* a, const void* b) {
    return *(int*)a - *(int*)b;
}

void wiggleSort(int* nums, int numsSize) {
    int* s = malloc(numsSize * sizeof(int));
    memcpy(s, nums, numsSize * sizeof(int));
    qsort(s, numsSize, sizeof(int), cmp);

    int mid = (numsSize + 1) / 2;
    int i = mid - 1, j = numsSize - 1;
    for (int k = 0; k < numsSize; k++)
        nums[k] = (k % 2 == 0) ? s[i--] : s[j--];

    free(s);
}
