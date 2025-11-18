#include <iostream>
#include <vector>

void plusesDeleter(std::vector<int> & vctr) {
    std::vector<int>::iterator it = vctr.begin();
    for (it; it != vctr.end();++it) {
        //std::cout << *it << " ";
        if ((*it) > 0) {
            vctr.erase(it);
            --it;
        }
    }
}