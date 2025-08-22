#pragma once
#include "component_pool.h"
#include <cstdint>
#include <functional>

#define MAX_ANTS 999

using EntityID = uint32_t;

struct Position {
  int32_t x, y;
};

struct Color {
  uint8_t r, g, b;
};

struct PositionHash {
  std::size_t operator()(const Position &pos) const {
    return std::hash<int32_t>{}(pos.x) ^ (std::hash<int32_t>{}(pos.y) << 1);
  }
};

enum Direction : uint8_t { North = 0, East = 1, South = 2, West = 3 };
