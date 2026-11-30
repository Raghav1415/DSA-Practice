/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

struct TreeNode* Convert(int* nums, int beg, int end){
    if(end<beg) return NULL;
    int mid = beg + ((end - beg)/2);
    struct TreeNode* root = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    root->val = nums[mid];
    root->left = Convert(nums, beg, mid-1);
    root->right = Convert(nums, mid+1, end);
    return root;
}
struct TreeNode* sortedArrayToBST(int* nums, int numsSize) {
    if(numsSize<=0) return NULL;
    return Convert(nums, 0, numsSize-1);
}