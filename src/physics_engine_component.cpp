#include "physics_engine_component.h"

void PhysicsEngineComponent::Update(float delta) {
  m_physicsEngine.simulate(delta);
  m_physicsEngine.handleCollisions();
}
