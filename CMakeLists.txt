cmake_minimum_required(VERSION 4.0)
project(lab05)

set(CMAKE_CXX_STANDARD 20)

add_executable(lab05 main.cpp
        lab06.hpp
        Find.cpp
        FindInSorted.cpp
        WordsCounter.cpp
        WordsMapCounter.cpp
        UniqueWords.cpp
        UniqueWordsCounter.cpp
        ReverseNum.cpp
        PlusesDeleter.cpp
        Sort.cpp
)
