class RandomizedSet {
public:
    vector<int> nums;
    unordered_map<int, int> mp;

    RandomizedSet() {
    }

    bool insert(int val) {
        if (mp.find(val) != mp.end())
            return false;

        nums.push_back(val);
        mp[val] = nums.size() - 1;

        return true;
    }

    bool remove(int val) {
        if (mp.find(val) == mp.end())
            return false;

        int index = mp[val];

        // Put last element at this position
        nums[index] = nums.back();

        // Update its index
        mp[nums[index]] = index;

        // Remove last element
        nums.pop_back();

        // Remove val from map
        mp.erase(val);

        return true;
    }

    int getRandom() {
        return nums[rand() % nums.size()];
    }
};
