```cpp
#ifndef COMPRESSION_H
#define COMPRESSION_H

#include <vector>
#include <memory>

class DictionaryCompressor {
public:
    DictionaryCompressor();
    ~DictionaryCompressor();

    void compress(const std::vector<std::string>& data, std::vector<uint8_t>& compressed);
    std::string decompress(const uint8_t* compressed, size_t size);

private:
    std::unordered_map<std::string, int> dictionary;
};

#endif
