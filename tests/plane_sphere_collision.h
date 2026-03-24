#pragma once
#include "../src/plane.h"
#include <cassert>

inline void testPlaneSphereCollision(void) {
  Plane plane1(Vector3f(0.0f, 1.0f, 0.0f), 0.0f);

  BoundingSphere s1(Vector3f(0.0f, 0.0f, 0.0f), 1.0f);
  BoundingSphere s2(Vector3f(0.0f, 3.0f, 0.0f), 1.0f);
  BoundingSphere s3(Vector3f(0.0f, 0.0f, 2.0f), 1.0f);
  BoundingSphere s4(Vector3f(1.0f, 0.0f, 0.0f), 1.0f);

  IntersectData plane1ws1 = plane1.intersectSphere(s1);
  IntersectData plane1ws2 = plane1.intersectSphere(s2);
  IntersectData plane1ws3 = plane1.intersectSphere(s3);
  IntersectData plane1ws4 = plane1.intersectSphere(s4);

  assert(plane1ws1.getDoesIntersect() == 1);
  assert(plane1ws1.getDistance() == 1);
  assert(plane1ws2.getDoesIntersect() == 0);
  assert(plane1ws2.getDistance() == 2);
  assert(plane1ws3.getDoesIntersect() == 1);
  assert(plane1ws3.getDistance() == 1);
  assert(plane1ws4.getDoesIntersect() == 1);
  assert(plane1ws4.getDistance() == 1);
}
