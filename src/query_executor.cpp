```cpp
#include "query_executor.h"
#include <iostream>
#include <sstream>

QueryExecutor::QueryExecutor() {
}

QueryExecutor::~QueryExecutor() {
}

std::vector<std::string> QueryExecutor::executeQuery(const std::vector<int>& indices, const DictionaryCompressor& compressor) {
    std::vector<std::string> result;
    for (int idx : indices) {
        result.push_back(compressor.decompress(compressor.compressedData[idx].data(), compressor.compressedData[idx].size()));
    }
    return result;
}
```
