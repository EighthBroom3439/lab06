#include <list>

void Sort(std::list<int> & lst) {
    std::list<int>::iterator it = lst.begin(), n;
    int changes =1;
    while (changes !=0) {
        changes = 0;
        for (it; it != --lst.end(); ++it) {
            n = std::next(it);
            if (*it < *n) {
                std::iter_swap(it, n);
                changes++;
            }
        }


    }
}