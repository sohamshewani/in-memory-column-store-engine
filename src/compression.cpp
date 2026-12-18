```cpp
#include "compression.h"
#include <iostream>
#include <sstream>

DictionaryCompressor::DictionaryCompressor() {
}

DictionaryCompressor::~DictionaryCompressor() {
}

void DictionaryCompressor::compress(const std::vector<std::string>& data, std::vector<uint8_t>& compressed) {
    dictionary.clear();
    std::stringstream ss;
    for (const auto& s : data) {
        if (dictionary.find(s) == dictionary.end()) {
            dictionary[s] = dictionary.size();
        }
        ss << dictionary[s];
    }
    ss >> compressed;
}

std::string DictionaryCompressor::decompress(const uint8_t* compressed, size_t size) {
    std::string result;
    for (size_t i = 0; i < size; ++i) {
        result += std::to_string(compressed[i]);
    }
    std::istringstream iss(result);
    std::string s;
    iss >> s;
    return s;
}
```
