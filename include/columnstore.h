```cpp
#ifndef COLUMNSTORE_H
#define COLUMNSTORE_H

#include <vector>
#include <memory>
#include <string>
#include "compression.h"

class ColumnStore {
public:
    ColumnStore();
    ~ColumnStore();

    void addData(const std::vector<std::string>& data);
    std::vector<std::string> retrieveData(const std::vector<int>& indices);

private:
    std::vector<std::unique_ptr<DictionaryCompressor>> compressors;
    std::vector<std::vector<uint8_t>> compressedData;
    std::vector<int> dataIndices;
};

#endif
