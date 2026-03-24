#ifndef INTERSECT_DATA_INCLUDED_H
#define INTERSECT_DATA_INCLUDED_H

#include "../lib/math3d.h"

class IntersectData {
public:
  IntersectData(const Vector3f &dir, const bool intersect) : m_direction(dir), m_doesintersect(intersect) {}
  inline const Vector3f &getDirection() const { return m_direction; }
  inline const float getDistance() const { return m_direction.Length(); }
  inline const bool &getDoesIntersect() const { return m_doesintersect; }

private:
  const Vector3f m_direction;
  const bool m_doesintersect;
};

#endif
