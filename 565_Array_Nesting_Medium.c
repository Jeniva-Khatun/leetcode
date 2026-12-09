int arrayNesting(int* nums, int numsSize) {
    
    int best = 0;
    for(int i = 0; i< numsSize ; i++){
        if (nums[i] == -1){
            continue;
        }
        int count = 0;
        int j = i;
        while(nums[j] != -1){
            int next = nums[j];
            nums[j] = -1;
            j = next;
            count++;
        }
        if(count > best) best = count;
    }
    return best;
}
