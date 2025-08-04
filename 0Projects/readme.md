#  LRU Cache in C++

##  Overview
This project implements a **Least Recently Used (LRU) Cache** using **C++ Standard Template Library (STL)**.  
LRU Cache is a data structure that stores a limited number of items and evicts the **least recently used** item when the cache reaches its maximum capacity.

It’s a popular interview question that tests your knowledge of **hash maps**, **linked lists**, and **system design principles**.

---

## Features
- Constant time complexity **O(1)** for both `get()` and `put()` operations.
- Easy to understand and modify.
- Uses:
  - `std::list` for tracking order of usage
  - `std::unordered_map` for fast lookups

---

##  Data Structures Used
- `std::list<pair<int, int>>` — Stores key-value pairs in order of recent usage.
- `std::unordered_map<int, list<pair<int, int>>::iterator>` — Maps keys to their position in the list.

---

##  How It Works

- **Get(key)**:
  - If key exists, move it to the front of the list (most recently used) and return value.
  - Else return `-1`.

- **Put(key, value)**:
  - If key exists, update value and move to front.
  - If key doesn't exist:
    - If cache is full, remove least recently used item from the back.
    - Insert new key-value pair at the front.

---

## File Structure

