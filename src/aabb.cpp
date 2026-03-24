#include "aabb.h"
#include "intersect_data.h"

IntersectData AABB::IntersectAABB(const AABB &other) const {
  Vector3f dist1 = m_minExtent- other.getMaxExtent(), dist2 = other.getMinExtent()-m_maxExtent;
  Vector3f dist = Vector3f(dist1.Max(dist2));
  float maxDist = dist.Max();
  return IntersectData(dist, maxDist < 0); 
}
