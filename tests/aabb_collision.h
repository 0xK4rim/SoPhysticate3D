#pragma once
#include "../src/aabb.h"
#include <cassert>

inline void testAABBCollision(void) {
  AABB ab1(Vector3f(0.0f, 0.0f, 0.0f), Vector3f(1.0f, 1.0f, 1.0f));
  AABB ab2(Vector3f(1.0f, 1.0f, 1.0f), Vector3f(2.0f, 2.0f, 2.0f));
  AABB ab3(Vector3f(1.0f, 0.0f, 0.0f), Vector3f(2.0f, 1.0f, 1.0f));
  AABB ab4(Vector3f(0.0f, 0.0f, -2.0f), Vector3f(1.0f, 1.0f, -1.0f));
  AABB ab5(Vector3f(0.0f, 0.5f, 0.0f), Vector3f(1.0f, 1.5f, 1.0f));


  IntersectData ab1wab2 = ab1.IntersectAABB(ab2);
  IntersectData ab1wab3 = ab1.IntersectAABB(ab3);
  IntersectData ab1wab4 = ab1.IntersectAABB(ab4);
  IntersectData ab1wab5 = ab1.IntersectAABB(ab5);

  assert(ab1wab2.getDoesIntersect() == 0);
  assert(ab1wab3.getDoesIntersect() == 0);
  assert(ab1wab4.getDoesIntersect() == 0);
  assert(ab1wab5.getDoesIntersect() == 1);
}
