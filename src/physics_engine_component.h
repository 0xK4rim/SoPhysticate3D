#ifndef PHYSICS_ENGINE_COMPONENT_INCLUDED_H
#define PHYSICS_ENGINE_COMPONENT_INCLUDED_H

// #include "core/entityComponent.h"
#include "physics_engine.h"

// class PhysicsEngineComponent : public EntityComponent {
class PhysicsEngineComponent {
public:
  PhysicsEngineComponent(const PhysicsEngine &engine) : m_physicsEngine(engine) {}

  virtual void Update(float delta);

  inline const PhysicsEngine &getPhysicsEngine() { return m_physicsEngine; }

private:
  PhysicsEngine m_physicsEngine;
};

#endif
