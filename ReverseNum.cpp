#include <list>

void reverseNum(std::list<int>& nums) {
    std::list<int>::iterator it = nums.begin();
    for (it; it != nums.end();it++) {
        nums.insert(it, -(*it));
    }
}