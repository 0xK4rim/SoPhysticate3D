#include "collider.h"
#include "aabb.h"
#include "bounding_sphere.h"

IntersectData Collider::intersect(const Collider &other) const {
  if (m_type == TYPE_SPHERE && other.m_type == TYPE_SPHERE) {
    BoundingSphere *curr = (BoundingSphere *)this;
    return curr->IntersectBoundingSphere((BoundingSphere &)other);
  }
  else if (m_type == TYPE_AABB && other.m_type == TYPE_AABB) {
    AABB *curr = (AABB *)this;
    return curr->IntersectAABB((AABB &)other);
  }
}

void Collider::transform(const Vector3f &translation) {}
