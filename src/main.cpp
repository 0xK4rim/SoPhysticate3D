// #include "3DEngine.h"

#include "../tests/test.h"
// #include "components/freeLook.h"
// #include "components/freeMove.h"
#include "physics_engine_component.h"
#include "physics_object_component.h"

// class Renderer : public Game {
// public:
//   Renderer() {}
//
//   virtual void Init(const Window &window);
//
// protected:
// private:
//   Renderer(const Renderer &other) {}
//   void operator=(const Renderer &other) {}
// };
//
// void Renderer::Init(const Window &window) {
//   Material bricks("bricks", Texture("bricks.jpg"), 0.0f, 0, Texture("bricks_normal.jpg"), Texture("bricks_disp.png"),
//                   0.03f, -0.5f);
//   Material bricks2("bricks2", Texture("bricks2.jpg"), 0.0f, 0, Texture("bricks2_normal.png"),
//                    Texture("bricks2_disp.jpg"), 0.04f, -1.0f);
//
//   IndexedModel square;
//   {
//     square.AddVertex(1.0f, -1.0f, 0.0f);
//     square.AddTexCoord(Vector2f(1.0f, 1.0f));
//     square.AddVertex(1.0f, 1.0f, 0.0f);
//     square.AddTexCoord(Vector2f(1.0f, 0.0f));
//     square.AddVertex(-1.0f, -1.0f, 0.0f);
//     square.AddTexCoord(Vector2f(0.0f, 1.0f));
//     square.AddVertex(-1.0f, 1.0f, 0.0f);
//     square.AddTexCoord(Vector2f(0.0f, 0.0f));
//     square.AddFace(0, 1, 2);
//     square.AddFace(2, 1, 3);
//   }
//   Mesh customMesh("square", square.Finalize());
//
//   AddToScene((new Entity(Vector3f(), Quaternion(Vector3f(1, 0, 0), ToRadians(-45))))
//                  ->AddComponent(new DirectionalLight(Vector3f(1, 1, 1), 0.4f, 10, 80.0f, 1.0f)));
//
//   AddToScene((new Entity(Vector3f(0, 2, 0), Quaternion(Vector3f(0, 1, 0), 0.4f), 1.0f))
//                  ->AddComponent(new MeshRenderer(Mesh("plane3.obj"), Material("bricks2")))
//                  ->AddChild((new Entity(Vector3f(0, 0, 25)))
//                                 ->AddComponent(new MeshRenderer(Mesh("plane3.obj"), Material("bricks2")))
//                                 ->AddChild((new Entity())
//                                                ->AddComponent(new CameraComponent(Matrix4f().InitPerspective(
//                                                    ToRadians(70.0f), window.GetAspect(), 0.1f, 1000.0f)))
//                                                ->AddComponent(new FreeLook(window.GetCenter()))
//                                                ->AddComponent(new FreeMove(10.0f)))));
//
//   PhysicsEngine physicsEngine;
//   physicsEngine.addObject(
//       PhysicsObject(new BoundingSphere(Vector3f(0.0f, 0.0f, 0.0f), 1.0f), Vector3f(0.0f, 0.0f, 1.141f / 2.0f)/1.5));
//
//   physicsEngine.addObject(
//       PhysicsObject(new BoundingSphere(Vector3f(1.414f / 2.0f * 7.0f, 0.0f, 1.414f / 2.0f * 7.0f), 1.0f),
//                     Vector3f(-1.414f / 2.0f, 0.0f, -1.414f / 2.0f)/1.5));
//   // physicsEngine.addObject(
//   //     PhysicsObject(new BoundingSphere(Vector3f(0.0f, 0.0f, 0.0f), 1.0f), Vector3f(0.0f, 0.0f, 1.0f)));
//   //
//   // physicsEngine.addObject(
//   //     PhysicsObject(new BoundingSphere(Vector3f(0.0f, 0.0f, 20.0f), 1.0f), Vector3f(0.0f, 0.0f, -1.0f)));
//
//   PhysicsEngineComponent *physicsEngineComponent = new PhysicsEngineComponent(physicsEngine);
//
//   for (unsigned int i = 0; i < physicsEngineComponent->getPhysicsEngine().getTotal(); i++) {
//
//     AddToScene((new Entity(Vector3f(0, 0, 0), Quaternion(), 1.0f))
//                    ->AddComponent(new PhysicsObjectComponent(&physicsEngineComponent->getPhysicsEngine().getObject(i)))
//                    ->AddComponent(new MeshRenderer(Mesh("sphere.obj"), Material("bricks"))));
//   }
//
//   AddToScene((new Entity())->AddComponent(physicsEngineComponent));
// }

int main(void) {
  testAll();
  // Renderer application;
  // Window window(800, 600, "3D Game Engine");
  // RenderingEngine renderer(window);
  // CoreEngine engine(60, &window, &renderer, &application);
  // engine.Start();
  return 0;
}
