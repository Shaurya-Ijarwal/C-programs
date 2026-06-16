/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int *arr_return=NULL;
    *returnSize = 2;
    int comp;
    struct node{
        int val;
        int idx;
    };
    struct node hash_arr[5];/*prime number near 4/0.75 == 5 assuming load factor 0.75*/
    for(int i=0;i<numsSize;i++){
        hash_arr[nums[i]%5].val = nums[i];
        hash_arr[nums[i]%5].idx = i;
    }
    for(int i=0;i<numsSize;i++){
        comp = target-nums[i];
        if(hash_arr[comp%5].val==comp){
            arr_return = (int*)malloc(2*sizeof(int));
            arr_return[0]=i;
            arr_return[1]=hash_arr[comp%5].idx;
            return(arr_return); 
        }
    }
    *returnSize=0;
    return NULL;
}