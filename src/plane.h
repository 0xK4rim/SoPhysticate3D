#ifndef PLANE_INCLUDED_H
#define PLANE_INCLUDED_H

#include "../lib/math3d.h"
#include "bounding_sphere.h"
#include "intersect_data.h"

class Plane {
public:
  Plane(const Vector3f &normal, float distance) : m_normal(normal), m_distance(distance) {}

  Plane normalize() const;
  IntersectData intersectSphere(const BoundingSphere &other) const;

  inline const Vector3f &getNormal() const { return m_normal; }
  inline const Vector3f &getDistance() const { return m_normal; }

private:
  const Vector3f m_normal;
  const float m_distance;
};

#endif
