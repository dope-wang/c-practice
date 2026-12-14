/*
 * 遞迴-二分搜尋
 */

#include <cs50.h>
#include <stdio.h>

int binary_search(int arr[], int lo, int hi, int target);

int main(void)
{
    int arr[] = {1, 3, 5, 7, 9, 11};
    int target = get_int("Get target: ");
    printf("Index : %d\n", binary_search(arr, 0, 5, target));

    return 0;
}

// 1 3 5 7 9 11
// 最小情況：範圍是空的（lo > hi），回傳 -1；或 arr[mid] == target，回傳 mid
// 怎麼變小：分左右兩邊 target > arr[mid] 丟掉左邊 反之
// 怎麼組合：直接回傳下一層答案
int binary_search(int arr[], int lo, int hi, int target)
{
    if (lo > hi)
    {
        return -1;
    }
    int mid = lo + (hi - lo) / 2;
    if (arr[mid] > target)
    {
        return binary_search(arr, lo, mid - 1, target);
    }
    else if (arr[mid] < target)
    {
        return binary_search(arr, mid + 1, hi, target);
    }

    return mid;
}
