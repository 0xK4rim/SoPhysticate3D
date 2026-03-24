#include "bounding_sphere.h"
#include "intersect_data.h"

IntersectData BoundingSphere::IntersectBoundingSphere(const BoundingSphere &other) const {
  float radiusDistance = m_radius + other.m_radius;
  Vector3f direction = (m_center - other.m_center);
  float centerDistance = direction.Length();
  direction /= centerDistance;
  float distance = centerDistance - radiusDistance;
  return IntersectData(direction*distance, radiusDistance > centerDistance);
}

void BoundingSphere::transform(const Vector3f &translation) { m_center += translation; }
