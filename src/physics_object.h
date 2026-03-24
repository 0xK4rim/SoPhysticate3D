#ifndef PHYSICS_OBJECT_INCLUDED
#define PHYSICS_OBJECT_INCLUDED

#include "bounding_sphere.h"
#include "../lib/math3d.h"

class PhysicsObject {
public:
  PhysicsObject(Collider *collider, const Vector3f &velocity)
      : m_position(collider->getCenter()), m_oldPosition(collider->getCenter()), m_velocity(velocity),
        m_collider(collider) {}
  PhysicsObject(const PhysicsObject &other);
  virtual ~PhysicsObject();
  PhysicsObject operator=(PhysicsObject other);

  void integrate(float delta);

  inline const Vector3f &getPosition() const { return m_position; }
  inline const Vector3f &getVelocity() const { return m_velocity; }
  inline const Collider &getCollider() {
    Vector3f translation = m_position - m_oldPosition;
    m_oldPosition = m_position;
    m_collider->transform(translation);
    return *m_collider;
  }
  inline void setVelocity(const Vector3f &velocity) { m_velocity = velocity; }

private:
  Vector3f m_position;
  Vector3f m_oldPosition;
  Vector3f m_velocity;
  Collider *m_collider;
};

#endif
