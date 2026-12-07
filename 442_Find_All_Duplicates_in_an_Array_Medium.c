/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findDuplicates(int* nums, int numsSize, int* returnSize) {
   int *result = (int*)malloc(numsSize * sizeof(int));
   int count = 0;

   for(int i = 0; i< numsSize ; i++){
    int v = abs(nums[i]);
    if (nums[v - 1] < 0 ){
        result[count++] = v;
    }
    else {
        nums[v-1] = -nums[v-1];
    }
   }
        *returnSize = count;
    return result;
}
