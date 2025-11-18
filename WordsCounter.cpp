#include <vector>

int wordsCounter(const std::string& str) {
    std::string::const_iterator it = str.begin();
    int c = 0, wa = 0;
    for (it; it != str.end(); it++) {
        if (*it == ' ' or *it == ',' or *it == '.') {
            if (c != 0) wa++;
            c = 0;
        }
        else c++;
    }
    if (c != 0) wa++;
    return wa;
}