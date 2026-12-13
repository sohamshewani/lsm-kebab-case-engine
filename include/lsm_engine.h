```cpp
#ifndef LSM_ENGINE_H
#define LSM_ENGINE_H

#include <iostream>
#include <vector>
#include <memory>
#include <string>
#include <exception>
#include "wal_manager.h"
#include "bloom_filter.h"
#include "merge_tree.h"
#include "data_storage.h"

class LSMEngine {
public:
    LSMEngine();
    ~LSMEngine();

    void start();
    void stop();

    // Write data to the WAL and memtable
    void write(const std::string& key, const std::string& value);

    // Flush memtable to SSTables
    void flush();

private:
    WalManager* walManager_; // Transactional safety
    BloomFilter* bloomFilter_; // Efficient key existence checks
    MergeTree* mergeTree_; // Data consolidation
    DataStorage* dataStorage_; // Immutable SSTables
    WriteQueue* writeQueue_; // Data flow queue

    void init();
    void shutdown();
};

#endif // LSM_ENGINE_H
```
