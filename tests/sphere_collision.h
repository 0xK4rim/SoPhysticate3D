#pragma once
#include "../src/bounding_sphere.h"
#include <cassert>

inline void testSphereCollision(void) {
  BoundingSphere s1(Vector3f(0.0f, 0.0f, 0.0f), 1.0f);
  BoundingSphere s2(Vector3f(0.0f, 3.0f, 0.0f), 1.0f);
  BoundingSphere s3(Vector3f(0.0f, 0.0f, 2.0f), 1.0f);
  BoundingSphere s4(Vector3f(1.0f, 0.0f, 0.0f), 1.0f);

  IntersectData s1ws2 = s1.IntersectBoundingSphere(s2);
  IntersectData s1ws3 = s1.IntersectBoundingSphere(s3);
  IntersectData s1ws4 = s1.IntersectBoundingSphere(s4);

  assert(s1ws2.getDoesIntersect() == 0);
  assert(s1ws2.getDistance() == 1);
  assert(s1ws3.getDoesIntersect() == 0);
  assert(s1ws3.getDistance() == 0);
  assert(s1ws4.getDoesIntersect() == 1);
  assert(s1ws4.getDistance() == 1);
}
