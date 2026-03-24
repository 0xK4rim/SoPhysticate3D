#ifndef BOUNDING_SPHERE_INCLUDED_H
#define BOUNDING_SPHERE_INCLUDED_H

#include "../lib/math3d.h"
#include "collider.h"
#include "intersect_data.h"

class BoundingSphere : public Collider {
public:
  BoundingSphere(const Vector3f &center, float radius)
      : Collider(Collider::TYPE_SPHERE), m_center(center), m_radius(radius) {}

  IntersectData IntersectBoundingSphere(const BoundingSphere &other) const;
  virtual void transform(const Vector3f &translation);

  inline Vector3f getCenter() const { return m_center; }
  inline const float &getRadius() const { return m_radius; }

private:
  Vector3f m_center;
  float m_radius;
};

#endif
