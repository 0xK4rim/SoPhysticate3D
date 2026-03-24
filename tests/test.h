#pragma once
#include "sphere_collision.h"
#include "aabb_collision.h"
#include "plane_sphere_collision.h"

inline void testAll(void) {
  testSphereCollision();
  testPlaneSphereCollision();
  testAABBCollision();
}
