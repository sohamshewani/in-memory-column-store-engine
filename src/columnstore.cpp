```cpp
#include "columnstore.h"
#include <iostream>
#include <sstream>

ColumnStore::ColumnStore() {
}

ColumnStore::~ColumnStore() {
    for (auto& comp : compressors) {
        if (comp) {
            comp.reset();
        }
    }
}

void ColumnStore::addData(const std::vector<std::string>& data) {
    compressors.resize(data.size());
    for (size_t i = 0; i < data.size(); ++i) {
        DictionaryCompressor& comp = *compressors[i] = std::make_unique<DictionaryCompressor>();
        comp.compress(data[i], compressedData[i]);
        dataIndices.push_back(i);
    }
}

std::vector<std::string> ColumnStore::retrieveData(const std::vector<int>& indices) {
    std::vector<std::string> result;
    for (int idx : indices) {
        result.push_back(compressors[dataIndices[idx]]->decompress(compressedData[dataIndices[idx]].data(), compressedData[dataIndices[idx]].size()));
    }
    return result;
}
```
