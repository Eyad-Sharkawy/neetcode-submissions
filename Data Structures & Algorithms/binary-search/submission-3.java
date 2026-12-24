class Solution {
    private static int binarySearchRecursive(int[] array, int target, int l, int r) {
        int m = l + (r - l) / 2;

        if (l > r) return -1;
        if (array[m] == target) return m;

        return array[m] > target ? binarySearchRecursive(array, target, l, m - 1) : binarySearchRecursive(array, target, m + 1, r);
    }

    public int search(int[] nums, int target) {
        return binarySearchRecursive(nums, target, 0, nums.length - 1);
    }
}
