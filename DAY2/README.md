# Commit 45 Challenge — Day 2

<p align="left">
  <img src="https://img.shields.io/badge/Challenge-Commit%2045%20(TUF)-0F766E?style=for-the-badge" alt="Commit 45 Challenge" />
  <img src="https://img.shields.io/badge/Day-02%20%2F%2045-1E3A8A?style=for-the-badge" alt="Day 2 of 45" />
  <img src="https://img.shields.io/badge/Date-Jan%202%2C%202027-4F46E5?style=for-the-badge" alt="Date" />
  <img src="https://img.shields.io/badge/Progress-4%20%2F%204%20Solved-15803D?style=for-the-badge" alt="Progress" />
  <img src="https://img.shields.io/badge/Standing-Top%2020%25-B45309?style=for-the-badge" alt="Top 20%" />
  <img src="https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++" />
</p>

---

## Day 2 Overview & Completion Proof

<table>
  <tr>
    <td valign="top" width="60%">
      <h3>Session Details</h3>
      <ul>
        <li><strong>Challenge:</strong> Commit 45 Challenge — takeUforward (TUF)</li>
        <li><strong>Challenge Window:</strong> Jan 1 – Feb 14, 2027 (45 Days)</li>
        <li><strong>Day:</strong> Day 2 of 45</li>
        <li><strong>Date:</strong> Saturday, January 2, 2027</li>
        <li><strong>Handle:</strong> <code>@suhaniyadavv</code></li>
        <li><strong>Topic Focus:</strong> Arrays — Two/Three Pointers, K-Sum Deduplication &amp; Lexicographical Permutations</li>
        <li><strong>Problems Solved:</strong> 4 / 4</li>
        <li><strong>Leaderboard Standing:</strong> Top 20%</li>
        <li><strong>Language:</strong> C++</li>
      </ul>
    </td>
    <td align="center" valign="middle" width="40%">
      <img src="https://raw.githubusercontent.com/suhaniyadav-netizen/Commit45/media/day2-proof.png" alt="Commit 45 Day 2 Completion Proof Badge" width="230" />
      <br />
      <sub><strong>Day 2 Completion Proof</strong> • TUF Commit 45 (Top 20%)</sub>
    </td>
  </tr>
</table>

---

## Problems Tracker

| # | Problem | Core Algorithm / Pattern | Time | Space | Solution | Status |
| :-: | :--- | :--- | :-: | :-: | :-: | :-: |
| 1 | [Sort an array of 0's 1's and 2's](https://takeuforward.org/practice/dsa/sort-an-array-of-0's-1's-and-2's?source=commit-45) | Dutch National Flag (3-Way Partitioning) | $O(n)$ | $O(1)$ | [C++](./01%20Sort%20an%20Array%20of%200%27s%2C%201%27s%20and%202%27s.cpp) | Solved |
| 2 | [3 Sum](https://takeuforward.org/practice/dsa/3-sum?source=commit-45) | Sorting + Two Pointers | $O(n^2)$ | $O(1)$ | [C++](./02%203%20Sum.cpp) | Solved |
| 3 | [Next Permutation](https://takeuforward.org/practice/dsa/next-permutation?source=commit-45) | Pivot Search + Swap + Reverse Suffix | $O(n)$ | $O(1)$ | [C++](./03%20Next%20Permutation.cpp) | Solved |
| 4 | [4 Sum](https://takeuforward.org/practice/dsa/4-sum?source=commit-45) | Sorting + Nested Loops + Two Pointers | $O(n^3)$ | $O(1)$ | [C++](./04%204%20Sum.cpp) | Solved |

---

## Detailed Problem Breakdown

### 1. Sort an array of 0's 1's and 2's

- **Problem Link:** [Solve on takeUforward](https://takeuforward.org/practice/dsa/sort-an-array-of-0's-1's-and-2's?source=commit-45)
- **Solution File:** [01 Sort an Array of 0's, 1's and 2's.cpp](./01%20Sort%20an%20Array%20of%200%27s%2C%201%27s%20and%202%27s.cpp)

#### Problem Summary
Given an array `nums` consisting only of `0`, `1`, or `2`, sort the array in non-decreasing order **in-place** without making a copy of the original array.

#### Examples & Constraints
- **Example 1:** `nums = [1, 0, 2, 1, 0]` → **Output:** `[0, 0, 1, 1, 2]` *(2 zeroes, 2 ones, and 1 two)*
- **Example 2:** `nums = [0, 0, 1, 1, 1]` → **Output:** `[0, 0, 1, 1, 1]` *(2 zeroes, 3 ones, and zero twos)*
- **Constraints:** `1 <= nums.length <= 10^5`, `nums` consists of `0`, `1`, and `2` only.

#### Approach & Intuition (Dutch National Flag Algorithm)
- Maintain three pointers (`l = 0`, `m = 0`, `h = nums.size() - 1`) partitioning the array into four regions:
  - `[0 .. l - 1]` → all `0`s
  - `[l .. m - 1]` → all `1`s
  - `[m .. h]` → unsorted elements
  - `[h + 1 .. n - 1]` → all `2`s
- While `m <= h`:
  - If `nums[m] == 0`, swap `nums[l]` and `nums[m]` and advance both `l++` and `m++`.
  - If `nums[m] == 1`, simply advance `m++`.
  - If `nums[m] == 2`, swap `nums[m]` and `nums[h]` and decrement `h--` (keep `m` unchanged so the swapped-in element from `h` is inspected next).

#### Complexity
- **Time Complexity:** $O(n)$ — single linear pass; every step either advances `m` or shrinks `h`.
- **Space Complexity:** $O(1)$ — completely in-place using three constant pointers (`l`, `m`, `h`).

---

### 2. 3 Sum

- **Problem Link:** [Solve on takeUforward](https://takeuforward.org/practice/dsa/3-sum?source=commit-45)
- **Solution File:** [02 3 Sum.cpp](./02%203%20Sum.cpp)

#### Problem Summary
Given an integer array `nums`, return all **unique triplets** `[nums[i], nums[j], nums[k]]` with distinct indices (`i != j`, `i != k`, `j != k`) such that `nums[i] + nums[j] + nums[k] == 0`. Triplets can be returned in any order without duplicates.

#### Examples & Constraints
- **Example 1:** `nums = [2, -2, 0, 3, -3, 5]` → **Output:** `[[-2, 0, 2], [-3, -2, 5], [-3, 0, 3]]`
- **Example 2:** `nums = [2, -1, -1, 3, -1]` → **Output:** `[[-1, -1, 2]]` *(uses two `-1`s at distinct indices while skipping duplicate triplets)*

#### Approach & Intuition (Sorting + Two Pointers)
- Sort `nums` in non-decreasing order so duplicates are adjacent and two-pointer narrowing works deterministically.
- Iterate `i` from `0` to `n - 1`:
  - **Early Exit:** If `nums[i] > 0`, `break` — all remaining elements are positive, so no triplet can sum to `0`.
  - **Skip Duplicates:** If `i > 0 && nums[i] == nums[i - 1]`, `continue`.
  - Set two pointers `l = i + 1` and `r = n - 1` and loop while `l < r`:
    - Compute `total = nums[i] + nums[l] + nums[r]`.
    - If `total > 0`, decrement `r`; if `total < 0`, increment `l`.
    - If `total == 0`, add `{nums[i], nums[l], nums[r]}` to `ans`, move `l++` and `r--`, and skip duplicate values at `l` (`while (l < r && nums[l] == nums[l - 1]) l++`).

#### Complexity
- **Time Complexity:** $O(n^2)$ — $O(n \log n)$ for sorting plus $O(n^2)$ for the outer loop and inner two-pointer scan.
- **Space Complexity:** $O(1)$ auxiliary space (excluding the output vector `ans`).

---

### 3. Next Permutation

- **Problem Link:** [Solve on takeUforward](https://takeuforward.org/practice/dsa/next-permutation?source=commit-45)
- **Solution File:** [03 Next Permutation.cpp](./03%20Next%20Permutation.cpp)

#### Problem Summary
Rearrange an integer array `nums` **in-place** into its **next lexicographically greater permutation**. If no greater permutation exists (the array is sorted in descending order), rearrange it into the lowest possible order (sorted ascending).

#### Examples & Constraints
- **Example 1:** `nums = [1, 2, 3]` → **Output:** `[1, 3, 2]`
- **Example 2:** `nums = [3, 2, 1]` → **Output:** `[1, 2, 3]` *(last permutation wraps around to the first)*
- **Constraints:** `1 <= nums.length <= 100`, `0 <= nums[i] <= 100`, in-place with constant extra memory.

#### Approach & Intuition (Pivot Search, Swap & Suffix Reversal)
- **Step 1 — Find the Break-Point (`id`):** Scan right-to-left from `n - 2` down to `0` for the first index `i` where `nums[i] < nums[i + 1]`. Everything after `id` is guaranteed to be in non-increasing order.
- **Edge Case (`id == -1`):** The entire array is descending (the last permutation), so reverse the entire array and return.
- **Step 2 — Swap with Next Greater Element:** Scan right-to-left from `n - 1` down to `id + 1` to find the rightmost (and smallest) element strictly greater than `nums[id]`, and swap it with `nums[id]`.
- **Step 3 — Minimize the Suffix:** Reverse the subarray `nums[id + 1 .. n - 1]` so it becomes sorted ascending, yielding the immediate next lexicographical permutation.

#### Complexity
- **Time Complexity:** $O(n)$ — at most three linear passes (find pivot, find swap candidate, reverse suffix).
- **Space Complexity:** $O(1)$ — modified completely in-place with constant variables (`n`, `id`).

---

### 4. 4 Sum

- **Problem Link:** [Solve on takeUforward](https://takeuforward.org/practice/dsa/4-sum?source=commit-45)
- **Solution File:** [04 4 Sum.cpp](./04%204%20Sum.cpp)

#### Problem Summary
Given an integer array `nums` and an integer `target`, return all **unique quadruplets** `[nums[a], nums[b], nums[c], nums[d]]` with four distinct valid indices such that `nums[a] + nums[b] + nums[c] + nums[d] == target`.

#### Examples & Constraints
- **Example 1:** `nums = [1, -2, 3, 5, 7, 9]`, `target = 7` → **Output:** `[[-2, 1, 3, 5]]`
- **Example 2:** `nums = [7, -7, 1, 2, 14, 3]`, `target = 9` → **Output:** `[]` *(no quadruplets add up to `9`)*
- **Constraints:** `1 <= nums.length <= 200`, `-10^4 <= nums[i] <= 10^4`, `-10^4 <= target <= 10^4`.

#### Approach & Intuition (Sorting + Two Fixed Loops + Two Pointers)
- Sort `nums` in ascending order to enable two-pointer pruning and straightforward duplicate skipping.
- Fix the first two indices with nested loops (`i` from `0` to `n - 4`, `j` from `i + 1` to `n - 3`), skipping duplicate values at both levels (`i > 0 && nums[i] == nums[i - 1]` and `j > i + 1 && nums[j] == nums[j - 1]`).
- For the remaining subarray `[j + 1 .. n - 1]`, run two pointers (`l = j + 1`, `r = n - 1`) while `l < r`:
  - Compute `sum = nums[i] + nums[j] + nums[l] + nums[r]`.
  - If `sum < target`, increment `l`; if `sum > target`, decrement `r`.
  - If `sum == target`, push `{nums[i], nums[j], nums[l], nums[r]}` to `ans`, move `l++` and `r--`, and skip consecutive duplicates on both `l` and `r`.
- **Overflow Note:** Under the given constraints (`|nums[i]| <= 10^4`), 32-bit `int` safely holds the 4-element sum; for wider bounds (e.g., `10^9`), promote the sum to `long long`.

#### Complexity
- **Time Complexity:** $O(n^3)$ — $O(n \log n)$ for sorting plus $O(n^3)$ for the two outer loops and inner two-pointer scan.
- **Space Complexity:** $O(1)$ auxiliary space (excluding the output vector `ans`).

---

## Day 2 Reflections & Key Takeaways

- **In-Place Pointer Invariants:** Both **Dutch National Flag** (maintaining sorted prefix/suffix boundaries around an unexplored middle) and **Next Permutation** (preserving a longest descending suffix before reversing it) achieve optimal $O(n)$ time and $O(1)$ space purely through tight pointer invariants.
- **Generalizing K-Sum:** Sorting reduces **3 Sum** ($O(n^2)$) and **4 Sum** ($O(n^3)$) to the same repeatable blueprint — fix $k - 2$ elements with duplicate guards, then solve the innermost 2-Sum with converging pointers `l` and `r` in linear time.
