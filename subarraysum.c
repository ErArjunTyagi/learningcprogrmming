def max_subarray(arr):
    max_sum = arr[0]
    current_sum = arr[0]
    start = end = temp_start = 0

    for i in range(1, len(arr)):
        if arr[i] > current_sum + arr[i]:
            current_sum = arr[i]
            temp_start = i
        else:
            current_sum += arr[i]

        if current_sum > max_sum:
            max_sum = current_sum
            start = temp_start
            end = i

    return max_sum, arr[start:end + 1]

nums = [-2, 1, -3, 4, -1, 2, 1, -5, 4]
best_sum, subarray = max_subarray(nums)
print(f"Max Sum: {best_sum}, Subarray: {subarray}")
# Output: Max Sum: 6, Subarray: [4, -1, 2, 1]
