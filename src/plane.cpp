#include "plane.h"
#include "../lib/math3d.h"
#include "bounding_sphere.h"
#include "intersect_data.h"

Plane Plane::normalize() const { return Plane(m_normal / m_normal.Length(), m_distance / m_normal.Length()); }

IntersectData Plane::intersectSphere(const BoundingSphere &other) const {
  float distanceFromSphereCenter = fabs(m_normal.Dot(other.getCenter()) - m_distance);
  float distanceFromSphere = distanceFromSphereCenter - other.getRadius();
  return IntersectData(m_normal * distanceFromSphere, distanceFromSphere < 0);
}
