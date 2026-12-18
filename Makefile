```makefile
all: columnstore query_executor compression

columnstore: src/columnstore.cpp include/columnstore.h
	g++ -o bin/columnstore src/columnstore.cpp -Iinclude -lm

query_executor: src/query_executor.cpp include/query_executor.h
	g++ -o bin/query_executor src/query_executor.cpp -Iinclude -lm

compression: src/compression.cpp include/compression.h
	g++ -o bin/compression src/compression.cpp -Iinclude -lm

run_tests: tests/columnstore_test.cpp tests/compression_test.cpp tests/query_executor_test.cpp
	g++ -o bin/columnstore_test tests/columnstore_test.cpp -Iinclude -lm
	g++ -o bin/compression_test tests/compression_test.cpp -Iinclude -lm
	g++ -o bin/query_executor_test tests/query_executor_test.cpp -Iinclude -lm
	./bin/columnstore_test
	./bin/compression_test
	./bin/query_executor_test

clean:
	rm -f bin/*
```
