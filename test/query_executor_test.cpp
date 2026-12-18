```cpp
#include "query_executor.h"
#include <gtest/gtest.h>
#include <sstream>

TEST(QueryExecutorTest, ExecuteQuery) {
    DictionaryCompressor comp;
    std::vector<std::string> data = {"Hello", "World"};
    comp.compress(data, comp.compressedData);
    QueryExecutor qe;
    std::vector<int> indices = {0, 1};
    std::vector<std::string> result = qe.executeQuery(indices, comp);
    ASSERT_EQ(result[0], "Hello");
    ASSERT_EQ(result[1], "World");
}
```
