#ifndef COLLIDER_INCLUDED_H
#define COLLIDER_INCLUDED_H

#include "../lib/math3d.h"
#include "intersect_data.h"
// #include "core/referenceCounter.h"

// class Collider : public ReferenceCounter {
class Collider {
public:
  enum {
    TYPE_SPHERE,
    TYPE_AABB,

    TYPE_SIZE
  };

  // Collider(int type) : ReferenceCounter(), m_type(type) {}
  Collider(int type) : m_type(type) {}

  IntersectData intersect(const Collider &other) const;
  virtual void transform(const Vector3f &translation);
  virtual Vector3f getCenter() const {return Vector3f(0,0,0);}

  inline int getType() const { return m_type; }

private:
  int m_type;
};

#endif
