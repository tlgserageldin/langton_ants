#pragma once
#include "component_pool.h"
#include "components.h"
#include <unordered_map>

class Grid {
private:
  std::unordered_map<Position, Color, PositionHash> cells;
};

class World {
private:
  ComponentPool<Position> position_pool{MAX_ANTS};
  ComponentPool<Direction> direction_pool{MAX_ANTS};
};
