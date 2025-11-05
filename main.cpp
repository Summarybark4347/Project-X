#include <irrlicht.h>

using namespace irr;
using namespace core;
using namespace scene;
using namespace video;
using namespace io;
using namespace gui;

int main() {
    IrrlichtDevice *device = createDevice(video::EDT_BURNINGSVIDEO, dimension2d<u32>(800, 600), 16, false, false, false, 0);

    if (!device)
        return 1;

    device->setWindowCaption(L"Low-Poly 3D Game");

    IVideoDriver* driver = device->getVideoDriver();
    ISceneManager* smgr = device->getSceneManager();
    IGUIEnvironment* guienv = device->getGUIEnvironment();

    // Add a ground plane
    ISceneNode* ground = smgr->addCubeSceneNode(1.0f, 0, -1, vector3df(0, -5, 0), vector3df(0, 0, 0), vector3df(100.0f, 0.1f, 100.0f));
    ground->setMaterialFlag(EMF_LIGHTING, false);
    ground->getMaterial(0).DiffuseColor.set(255, 80, 80, 80); // Dark grey

    // Add a cube
    ISceneNode* cube = smgr->addCubeSceneNode(10.0f);
    cube->setPosition(vector3df(0, 5, 0));
    cube->setMaterialFlag(EMF_LIGHTING, false);
    cube->getMaterial(0).DiffuseColor.set(255, 255, 0, 0); // Red

    // Add a sphere
    ISceneNode* sphere = smgr->addSphereSceneNode(5.0f);
    sphere->setPosition(vector3df(20, 5, 0));
    sphere->setMaterialFlag(EMF_LIGHTING, false);
    sphere->getMaterial(0).DiffuseColor.set(255, 0, 255, 0); // Green


    // Add a camera
    smgr->addCameraSceneNodeFPS();
    device->getCursorControl()->setVisible(false);

    while(device->run()) {
        driver->beginScene(true, true, SColor(255,113,113,133)); // Light blue background

        smgr->drawAll();
        guienv->drawAll();

        driver->endScene();
    }

    device->drop();
    return 0;
}
