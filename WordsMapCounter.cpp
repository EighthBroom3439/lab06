#include <string>
#include <map>

std::map<std::string,int> wordsMapCounter(const std::string & str) {
    std::string stmal = str;
    for (char &c : stmal) {
        c = std::tolower(c);
    }
    std::map<std::string,int> wmap;
    std::string::const_iterator it = stmal.begin();
    std::string slovo;
    for (it; it != stmal.end();it++) {
        if (*it != ' ' and *it != ',' and *it != '.') {
            slovo += *it;
        }
        else {
            if (!slovo.empty()) {
                if (wmap.find(slovo) == wmap.end()) wmap.insert({slovo,1});
                else wmap[slovo]++;
                }
            slovo.clear();
            }
    }
    if (!slovo.empty()) {
        if (wmap.find(slovo) == wmap.end()) wmap.insert({slovo,1});
        else wmap[slovo]++;
    }


    return wmap;
}