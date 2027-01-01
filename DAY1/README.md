# 🚀 Commit 45 Challenge — Day 1

<p align="left">
  <img src="https://img.shields.io/badge/Challenge-Commit%2045%20(TUF)-0F766E?style=for-the-badge" alt="Commit 45 Challenge" />
  <img src="https://img.shields.io/badge/Day-01%20%2F%2045-1E3A8A?style=for-the-badge" alt="Day 1 of 45" />
  <img src="https://img.shields.io/badge/Date-Jan%201%2C%202027-4F46E5?style=for-the-badge" alt="Date" />
  <img src="https://img.shields.io/badge/Progress-4%20%2F%204%20Solved-15803D?style=for-the-badge" alt="Progress" />
  <img src="https://img.shields.io/badge/Standing-Top%2042%25-B45309?style=for-the-badge" alt="Top 42%" />
  <img src="https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++" />
</p>

---

## 📌 Day 1 Overview & Completion Proof

<table>
  <tr>
    <td valign="top" width="60%">
      <h3>📋 Session Details</h3>
      <ul>
        <li><strong>Challenge:</strong> Commit 45 Challenge — takeUforward (TUF)</li>
        <li><strong>Challenge Window:</strong> Jan 1 – Feb 14, 2027 (45 Days)</li>
        <li><strong>Day:</strong> Day 1 of 45</li>
        <li><strong>Date:</strong> Friday, January 1, 2027</li>
        <li><strong>Handle:</strong> <code>@suhaniyadav</code></li>
        <li><strong>Topic Focus:</strong> Arrays — Boyer-Moore Voting &amp; Subarray DP / Kadane Variants</li>
        <li><strong>Problems Solved:</strong> 4 / 4 ✅</li>
        <li><strong>Completion Timeframe:</strong> 3:28 PM – 4:23 PM IST</li>
        <li><strong>Leaderboard Standing:</strong> Top 42%</li>
        <li><strong>Language:</strong> C++</li>
      </ul>
    </td>
    <td align="center" valign="middle" width="40%">
      <img src="./assets/day1-proof.png" alt="Commit 45 Day 1 Completion Proof Badge" width="230" />
      <br />
      <sub>🏅 <strong>Day 1 Completion Proof</strong> • TUF Commit 45 (Top 42%)</sub>
    </td>
  </tr>
</table>

---

## 📊 Problems Tracker

| # | Problem | Core Algorithm / Pattern | Time | Space | Solved At | Solution | Status |
| :-: | :--- | :--- | :-: | :-: | :-: | :-: | :-: |
| 1 | [Majority Element-I](https://takeuforward.org/practice/dsa/majority-element-i?source=commit-45) | Boyer-Moore Voting Algorithm | $O(n)$ | $O(1)$ | 3:28 PM | [C++](./01%20Majority%20Element%20I.cpp) | ✅ |
| 2 | [Kadane's Algorithm](https://takeuforward.org/practice/dsa/kadane's-algorithm?source=commit-45) | Kadane's Algorithm (Max Subarray Sum) | $O(n)$ | $O(1)$ | 3:31 PM | [C++](./02%20Kadane%27s%20Algorithm.cpp) | ✅ |
| 3 | [Majority Element-II](https://takeuforward.org/practice/dsa/majority-element-ii?source=commit-45) | Extended Boyer-Moore Voting (2 Candidates) | $O(n)$ | $O(1)$ | 4:15 PM | [C++](./03%20Majority%20Element%20II.cpp) | ✅ |
| 4 | [Maximum Product Subarray in an Array](https://takeuforward.org/practice/dsa/maximum-product-subarray-in-an-array?source=commit-45) | Track Running Max &amp; Min Product | $O(n)$ | $O(1)$ | 4:23 PM | [C++](./04%20Maximum%20Product%20Subarray%20in%20an%20Array.cpp) | ✅ |

---

## 🧠 Detailed Problem Breakdown

### 1. Majority Element-I

- **Problem Link:** [Solve on takeUforward](https://takeuforward.org/practice/dsa/majority-element-i?source=commit-45)
- **Solution File:** [01 Majority Element I.cpp](./01%20Majority%20Element%20I.cpp)
- **Solved At:** 3:28 PM IST

#### Problem Summary
Given an integer array `nums` of size `n`, return the majority element — the element that appears **strictly more than `⌊n / 2⌋` times**. The array is guaranteed to contain a majority element.

#### Examples & Constraints
- **Example 1:** `nums = [7, 0, 0, 1, 7, 7, 2, 7, 7]` → **Output:** `7` *(appears 5 times in a 9-element array)*
- **Example 2:** `nums = [1, 1, 1, 2, 1, 2]` → **Output:** `1` *(appears 4 times in a 6-element array)*
- **Constraints:** `1 <= n <= 10^5`, `-10^4 <= nums[i] <= 10^4`, guaranteed majority element exists.

#### Approach & Intuition (Boyer-Moore Voting Algorithm)
- Maintain a `candidate` and a vote counter `c`.
- Iterate through `nums`:
  - When `c == 0`, pick the current element as the new `candidate`.
  - If the current element equals `candidate`, increment `c`; otherwise decrement `c`.
- Because the majority element occurs more than `n / 2` times, pairwise cancellation against all other elements can never eliminate it completely. Since existence is guaranteed, no second verification pass is required.

#### Complexity
- **Time Complexity:** $O(n)$ — single linear scan over the array.
- **Space Complexity:** $O(1)$ — only constant auxiliary variables (`candidate`, `c`).

---

### 2. Kadane's Algorithm

- **Problem Link:** [Solve on takeUforward](https://takeuforward.org/practice/dsa/kadane's-algorithm?source=commit-45)
- **Solution File:** [02 Kadane's Algorithm.cpp](./02%20Kadane%27s%20Algorithm.cpp)
- **Solved At:** 3:31 PM IST

#### Problem Summary
Given an integer array `nums`, find the **contiguous non-empty subarray** with the largest sum and return that maximum sum.

#### Examples & Constraints
- **Example 1:** `nums = [2, 3, 5, -2, 7, -4]` → **Output:** `15` *(subarray `[2, 3, 5, -2, 7]`)*
- **Example 2:** `nums = [-2, -3, -7, -2, -10, -4]` → **Output:** `-2` *(single element `[-2]`)*
- **Constraints:** `1 <= nums.length <= 10^5`, `-10^4 <= nums[i] <= 10^4`.

#### Approach & Intuition (Kadane's Algorithm)
- Initialize both `curr` (best subarray sum ending at the current index) and `max_sum` (global maximum) to `nums[0]`.
- For each element from index `1` to `n - 1`:
  - Either start a fresh subarray at `nums[i]` or extend the previous subarray: `curr = max(nums[i], curr + nums[i])`.
  - Update the global best: `max_sum = max(curr, max_sum)`.
- **Key Edge Case:** Initializing with `nums[0]` instead of `0` ensures arrays containing **all negative numbers** still return the least-negative element rather than `0`.

#### Complexity
- **Time Complexity:** $O(n)$ — single pass through `nums`.
- **Space Complexity:** $O(1)$ — constant extra space (`curr`, `max_sum`).

---

### 3. Majority Element-II

- **Problem Link:** [Solve on takeUforward](https://takeuforward.org/practice/dsa/majority-element-ii?source=commit-45)
- **Solution File:** [03 Majority Element II.cpp](./03%20Majority%20Element%20II.cpp)
- **Solved At:** 4:15 PM IST

#### Problem Summary
Given an integer array `nums` of size `n`, return **all elements** that appear **strictly more than `⌊n / 3⌋` times**.

#### Examples & Constraints
- **Example 1:** `nums = [1, 2, 1, 1, 3, 2]` → **Output:** `[1]` *(`n / 3 = 2`; `1` appears 3 times)*
- **Example 2:** `nums = [1, 2, 1, 1, 3, 2, 2]` → **Output:** `[1, 2]` *(`n / 3 = 2`; both appear 3 times)*
- **Example 3:** `nums = [1, 2, 1, 1, 3, 2, 2, 3]` → **Output:** `[1, 2]`
- **Constraints:** `2 <= n <= 10^5`, `-10^4 <= nums[i] <= 10^4`.

#### Approach & Intuition (Extended Boyer-Moore Voting Algorithm)
- **Key Mathematical Observation:** An array of length `n` can have **at most 2 elements** with frequency strictly greater than `⌊n / 3⌋` (since $3 \times (\lfloor n/3 \rfloor + 1) > n$).
- **Pass 1 — Candidate Selection:** Track two candidates (`cand1`, `cand2`) and their counts (`c1`, `c2`).
  - Always check equality (`i == cand1`, `i == cand2`) **before** checking `c1 == 0` / `c2 == 0` so the same value is never assigned to both candidates.
  - When a new element differs from both candidates and neither count is zero, decrement both `c1` and `c2` (canceling a triplet of distinct elements).
- **Pass 2 — Verification:** Unlike Majority Element-I, a majority element is **not guaranteed**, so recount exact frequencies of `cand1` and `cand2` and include only those with count `> n / 3`.

#### Complexity
- **Time Complexity:** $O(n)$ — two linear passes over the array.
- **Space Complexity:** $O(1)$ — fixed number of counters and at most 2 elements in the output vector.

---

### 4. Maximum Product Subarray in an Array

- **Problem Link:** [Solve on takeUforward](https://takeuforward.org/practice/dsa/maximum-product-subarray-in-an-array?source=commit-45)
- **Solution File:** [04 Maximum Product Subarray in an Array.cpp](./04%20Maximum%20Product%20Subarray%20in%20an%20Array.cpp)
- **Solved At:** 4:23 PM IST

#### Problem Summary
Given an integer array `nums`, find the **contiguous non-empty subarray** that has the largest product and return that product.

#### Examples & Constraints
- **Example 1:** `nums = [4, 5, 3, 7, 1, 2]` → **Output:** `840` *(entire array)*
- **Example 2:** `nums = [-5, 0, -2]` → **Output:** `0` *(subarrays containing `0`)*
- **Constraints:** `1 <= nums.length <= 10^4`, `-10 <= nums[i] <= 10`, prefix/suffix products fit within `[-10^9, 10^9]`.

#### Approach & Intuition (Tracking Running Max & Min Products)
- Unlike sum subarrays, multiplying by a **negative number** flips signs: the most negative product so far can instantly become the largest positive product.
- Maintain `maxi` (maximum product ending at `i`), `mini` (minimum product ending at `i`), and global `ans`, all initialized to `nums[0]`.
- For each `nums[i]` (`i = 1..n-1`):
  - If `nums[i] < 0`, call `swap(maxi, mini)` before multiplying.
  - Update `maxi = max(nums[i], maxi * nums[i])` and `mini = min(nums[i], mini * nums[i])` (automatically resetting across `0`s).
  - Update `ans = max(ans, maxi)`.

#### Complexity
- **Time Complexity:** $O(n)$ — single linear pass.
- **Space Complexity:** $O(1)$ — constant extra variables (`maxi`, `mini`, `ans`).

---

## 📝 Day 1 Reflections & Key Takeaways

- **Voting Cancellation Pattern:** Boyer-Moore generalizes cleanly from `> n / 2` (1 candidate) to `> n / 3` (2 candidates) — and in general `> n / k` (`k - 1` candidates), with a mandatory verification pass whenever existence is not guaranteed.
- **Subarray State Transitions:** Extending Kadane's idea from **sum** to **product** simply requires tracking an extra state (`mini`) to handle sign inversions caused by negative numbers, while `max(nums[i], ...)` / `min(nums[i], ...)` naturally handle resets at zeros and all-negative inputs.
