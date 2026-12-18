```cpp
#include "columnstore.h"
#include <gtest/gtest.h>

TEST(ColumnStoreTest, AddData) {
    ColumnStore cs;
    std::vector<std::string> data = {"Hello", "World"};
    cs.addData(data);
    std::vector<int> indices = {0, 1};
    std::vector<std::string> result = cs.retrieveData(indices);
    ASSERT_EQ(result[0], "Hello");
    ASSERT_EQ(result[1], "World");
}
```
