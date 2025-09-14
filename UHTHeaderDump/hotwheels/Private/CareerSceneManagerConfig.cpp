#include "CareerSceneManagerConfig.h"

UCareerSceneManagerConfig::UCareerSceneManagerConfig() {
    this->CurrTargetClass = NULL;
    this->StepTargetClass = NULL;
    this->FreeTargetClass = NULL;
    this->GenericSound = NULL;
    this->NavAxisThresh = 0.20f;
    this->NavStepTime = 1.00f;
    this->NavFreeMaxSpeed = 10.00f;
    this->NavFreeDistThresh = 100.00f;
    this->NavCamDefaultHeight = 1500.00f;
    this->NavCamMinHeight = 1500.00f;
    this->NavCamMaxHeight = 5000.00f;
    this->NavCamZoomSpeed = 1000.00f;
    this->NavTargetHeight = 20.00f;
    this->AnimNavTime = 2.00f;
    this->AnimStillTime = 2.00f;
    this->PadSteadyDefaultMaterial = NULL;
    this->LinkMesh = NULL;
    this->LinkMaterial = NULL;
    this->LinkOutOffset = 100.00f;
    this->LinkOutTangDistPct = 0.30f;
    this->RouteClosedMaterial = NULL;
    this->RouteOpenMaterial = NULL;
    this->RouteOpenCurrentMaterial = NULL;
    this->RouteOpenCurrentMaterialInv = NULL;
    this->RouteSortPrio = -20.00f;
    this->TileMesh = NULL;
    this->TileBaseMaterial = NULL;
    this->TileDefHeight = 0.00f;
    this->RouteDefHeight = 10.00f;
    this->PadDefHeight = 20.00f;
    this->RouteDefScale = 2.00f;
    this->DebugDraw = true;
    this->DebugSlotPush = 100.00f;
    this->DebugArrowSize = 50.00f;
    this->DebugHeight = 50.00f;
    this->DebugSelLineThick = 2.00f;
    this->DebugNormLineThick = 2.00f;
    this->DebugBidirOffset = 10.00f;
    this->DebugNormDepth = 0;
    this->DebugSelDepth = 0;
    this->DebugPrintStrings = false;
    this->DebugStringsScale = 1.00f;
}


