# 704. Binary Search
# Given an array of integers nums which is sorted in ascending order,
# and an integer target, write a function to search target in nums.
# If target exists, then return its index. Otherwise, return -1.

# Constraints:
#1 <= nums.length <= 10^4
#-9999 <= nums[i], target <= 9999
# All the integers in nums are unique.
# nums is sorted in an ascending order.


from typing import List


class Solution:
    def search(self, nums: List[int], target: int) -> int:
        left = 0
        right = len(nums)-1
        while(left < right):
            mid = (left+right)//2
            if nums[mid] < target:
                left = mid+1
            else:
                right = mid

        if nums[left] == target:
            return left

        return -1


nums = [1, 2, 3, 3, 4, 5, 10]
print(Solution().search(nums, 3))
