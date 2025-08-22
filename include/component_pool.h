#pragma once
#include <cassert>
#include <cstdint>
#include <cstdlib>

using EntityID = uint32_t;

template <typename T> class ComponentPool {
private:
  T *data;
  uint32_t capacity;
  uint32_t head;

  void bounds_check( EntityID id ) { assert(id < capacity and id < head); }

public:
  ComponentPool( uint32_t max_components ) {
    capacity = max_components;
    head = 0; // points to last
    data = static_cast<T *>(malloc(sizeof(T) * capacity));
  }

  ~ComponentPool() { free(data); }

  void add(const T &element) {
    assert(head < capacity);
    data[head] = element;
    head += 1;
  }

  void remove( EntityID id ) {
    bounds_check(id);
    data[id] = data[head];
    head -= 1;
  }

  T &get( EntityID id ) {
    bounds_check(id);
    return data[id];
  }
};
