# Invalid Transactions - LeetCode Solution

## 📌 Problem Statement

A transaction is considered possibly invalid if:

* The transaction amount exceeds `$1000`
* OR if it occurs within (and including) `60 minutes` of another transaction with the same name but in a different city.

The task is to return all invalid transactions.

---

## 🚀 Approach

### 1️⃣ Parsing Transactions

Each transaction string is manually parsed into:

```cpp
(name, time, amount, city)
```

using:

```cpp
tuple<string, int, int, string>
```

The parsed data is stored inside a vector for further processing.

---

### 2️⃣ Checking Invalid Conditions

For every transaction:

* If `amount > 1000`

  * Mark transaction as invalid

* Otherwise:

  * Compare it with every other transaction
  * If:

    * names are same
    * cities are different
    * time difference ≤ 60 minutes
  * then mark it invalid

---

### 3️⃣ Avoiding Duplicate Insertions

Initially, duplicate answers were appearing because the same transaction could satisfy the invalid condition multiple times during comparisons.

A temporary attempt using:

```cpp
unordered_set<string>
```

removed duplicates but failed for testcases where identical invalid transactions appeared multiple times in the input.

### ✅ Final Fix

Instead of using `unordered_set`, a boolean flag was introduced:

```cpp
bool invalid = false;
```

This ensured:

* each transaction is evaluated completely
* and pushed into the answer vector only once

while still preserving valid duplicate occurrences from the original input.

---

## 💡 Key Learnings

* Hidden testcases mainly expose logical mistakes
* Understanding the root cause is more important than applying shortcut fixes
* Sometimes a simple boolean flag is better than advanced STL containers
* Debugging improves problem-solving skills significantly

---

## 🛠️ Technologies Used

* C++
* STL
* Vector
* Tuple
* String Parsing
* Nested Loops

---

## 📈 Time Complexity

```cpp
O(n²)
```

Since every transaction is compared with every other transaction.

---

## 📚 Concepts Practiced

* String Parsing
* STL Tuples
* Nested Iteration
* Conditional Checking
* Edge Case Handling
* Debugging Techniques

---

## 🔥 Final Thoughts

This problem was a great exercise in debugging and logical thinking.
More than the final accepted solution, the learning came from understanding why the wrong approaches failed.

Consistency in solving and debugging problems is what truly builds strong problem-solving skills.
