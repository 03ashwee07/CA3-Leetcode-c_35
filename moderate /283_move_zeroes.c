void moveZeroes(int* nums, int numsSize) {
    int writeIdx = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            if (i != writeIdx) {
                nums[writeIdx] = nums[i];
                nums[i] = 0;
