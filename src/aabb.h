// Axis-Aligned Bounding Box
#ifndef AABB_INCLUDED_H
#define AABB_INCLUDED_H

#include "collider.h"
#include "../lib/math3d.h"
#include "intersect_data.h"

class AABB : public Collider {
public:
  AABB(const Vector3f &minExtent, const Vector3f &maxExtent)
      : Collider(Collider::TYPE_AABB), m_minExtent(minExtent), m_maxExtent(maxExtent) {}

  IntersectData IntersectAABB(const AABB &other) const;

  inline const Vector3f &getMinExtent() const { return m_minExtent; }
  inline const Vector3f &getMaxExtent() const { return m_maxExtent; }

private:
  const Vector3f m_minExtent, m_maxExtent;
};
#endif
