```cpp
#ifndef QUERY_EXECUTOR_H
#define QUERY_EXECUTOR_H

#include <vector>
#include "compression.h"

class QueryExecutor {
public:
    QueryExecutor();
    ~QueryExecutor();

    std::vector<std::string> executeQuery(const std::vector<int>& indices, const DictionaryCompressor& compressor);

private:
    void vectorizedScan(const std::vector<int>& indices, const DictionaryCompressor& compressor, std::vector<std::string>& result);
};

#endif
