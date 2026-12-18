#include <iostream>
#include <climits>
#include <vector>
using namespace std;

class MyHashSet
{
private:
    int *arr;
    int cap;
    int size;
    const int EMPTY = INT_MIN;
    const int DELETED = INT_MIN + 1;

    bool isFull() { return size == cap; }

public:
    MyHashSet()
    {
        cap = 20020;
        arr = new int[cap];
        for (int i = 0; i < cap; i++)
            arr[i] = EMPTY;
        size = 0;
    }

    ~MyHashSet()
    {
        delete[] arr;
    }

    void add(int key)
    {
        if (contains(key))
            return;
        if (isFull())
            return;

        int pos = ((key % cap) + cap) % cap;

        while (arr[pos] != EMPTY && arr[pos] != DELETED)
        {
            pos++;
            if (pos == cap)
                pos = 0;
        }

        arr[pos] = key;
        size++;
    }

    void remove(int key)
    {
        int pos = ((key % cap) + cap) % cap;

        if (arr[pos] == EMPTY)
            return;

        int count = 0;
        while (arr[pos] != key)
        {
            pos++;
            count++;
            if (pos == cap)
                pos = 0;
            if (arr[pos] == EMPTY)
                return;
            if (count == cap)
                return;
        }

        arr[pos] = DELETED;
        size--;
    }

    bool contains(int key)
    {
        int pos = ((key % cap) + cap) % cap;

        if (arr[pos] == EMPTY)
            return false;

        int count = 0;
        while (arr[pos] != key)
        {
            pos++;
            count++;
            if (pos == cap)
                pos = 0;
            if (arr[pos] == EMPTY)
                return false;
            if (count == cap)
                return false;
        }

        return true;
    }
};

class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        MyHashSet h;
        int val = 0;

        for (int i = 0; i < nums.size(); i++)
        {
            val = target - nums[i];

            if (!h.contains(val))
            {
                h.add(nums[i]);
            }
            else
            {
                for (int j = 0; j < i; j++)
                {
                    if (nums[j] == val)
                    {
                        return {j, i};
                    }
                }
            }
        }
        return {};
    }
};