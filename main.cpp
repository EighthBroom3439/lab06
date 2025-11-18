#include <iostream>
#include <vector>
#include <map>
#include "lab06.hpp"
#include <list>
int main() {
    std::vector<int> v = {4, 6, 1, 2, 7, 10, 12};
    int n = 0;
    std::cout<<"Vvedite element dlya poiska: "; std::cin>>n;
    std::vector<int>::iterator zn = Find(v.begin(), v.end(), n);
    std::cout<<"Basic search: "<<zn-v.begin()<<std::endl<<"_________________________________________"<<std::endl;
    std::sort(v.begin(), v.end());
    std::vector<int>::iterator znsr = findInSorted(v.begin(), v.end(), n);
    std::cout<<"Search in sorted: "<<znsr-v.begin()<<std::endl<<"_________________________________________"<<std::endl;
    std::string tr = "can you can";
    std::cout<<"All words: "<<wordsCounter(tr)<<std::endl<<"_________________________________________"<<std::endl;
    std::map<std::string,int> iggypop=wordsMapCounter("I am the passenger, And I.ride and,I ride");
    std::cout<<"Word Map: ";
    for (std::map<std::string,int>::iterator it=iggypop.begin(); it!=iggypop.end(); ++it) {
        std::cout << (*it).first << " "<< (*it).second<<std::endl;
    }
    std::cout<<"_________________________________________"<<std::endl;
    std::vector<std::string> vanhalen = uniqueWords("Pretty woman, stop a while Pretty woman, talk a while Pretty woman, give your smile to me");
    std::cout<<"Unique words: ";
    for (std::vector<std::string>::iterator it = vanhalen.begin(); it != vanhalen.end(); ++it) {
        std::cout<<*it<<" ";
    }
    std::cout<<std::endl<<"_________________________________________"<<std::endl;
    std::cout<<"Number of unique words: "<<diffWordsCounter("Pretty woman, stop a while Pretty woman, talk a while Pretty woman, give your smile to me")<<std::endl;
    std::list<int> a = {1, 5, 4, -3};
    std::cout<<"_________________________________________"<<std::endl<<"Reverse numbers: ";
    reverseNum(a);
    for (std::list<int>::iterator it = a.begin(); it != a.end(); ++it) {
        std::cout<<*it<<" ";
    }
    std::vector<int> b = {1, 0, -8, -9, 0, 10, 23, -7};
    plusesDeleter(b);
    std::cout<<std::endl<<"_________________________________________"<<std::endl<<"Pluses deleted: ";
    for (std::vector<int>::iterator it = b.begin(); it != b.end(); ++it) {
        std::cout<<*it<<" ";
    }
    std::list<int> c = {1, 5, 4, -3};
    Sort(c);
    std::cout<<std::endl<<"___________________________________________"<<std::endl<<"List sorted: ";
    for (std::list<int>::iterator it = c.begin(); it != c.end(); ++it) {
        std::cout<<*it<<" ";
    }
    return 0;
}