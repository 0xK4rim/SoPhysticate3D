#include "physics_engine.h"
#include "intersect_data.h"

void PhysicsEngine::addObject(const PhysicsObject &object) { m_objects.push_back(object); }

void PhysicsEngine::simulate(float delta) {
  for (auto i{0u}; i < m_objects.size(); i++) { m_objects[i].integrate(delta); }
}

void PhysicsEngine::handleCollisions() {
  for (auto i{0u}; i < m_objects.size(); i++) {
    for (auto j = i + 1; j < m_objects.size(); j++) {
      IntersectData intersectdata = m_objects[i].getCollider().intersect(m_objects[j].getCollider());
      if (intersectdata.getDoesIntersect()) {
        Vector3f direction = intersectdata.getDirection().Normalized();
        Vector3f otherdirection = Vector3f(direction.Reflect(m_objects[i].getVelocity().Normalized()));
        m_objects[i].setVelocity((Vector3f)m_objects[i].getVelocity().Reflect(otherdirection));
        m_objects[j].setVelocity((Vector3f)m_objects[j].getVelocity().Reflect(direction));
      }
    }
  }
}
