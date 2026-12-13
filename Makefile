# Makefile for lsm-kebab-case-engine

CC = g++
CFLAGS = -std=c++17 -Wall -Wextra -g
SRCS = src/lsm_engine.cpp src/wal_manager.cpp src/bloom_filter.cpp src/merge_tree.cpp src/data_storage.cpp src/write_queue.cpp
OBJS = $(SRCS:.cpp=.o)
TARGET = lsm-kebab-case-engine

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lpthread

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)
