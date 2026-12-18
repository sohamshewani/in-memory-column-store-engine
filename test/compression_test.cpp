```cpp
#include "compression.h"
#include <gtest/gtest.h>

TEST(CompressionTest, CompressDecompress) {
    DictionaryCompressor comp;
    std::vector<std::string> data = {"Hello", "World"};
    std::vector<uint8_t> compressed;
    comp.compress(data, compressed);
    std::string result = comp.decompress(compressed.data(), compressed.size());
    ASSERT_EQ(result, "HelloWorld");
}
```
