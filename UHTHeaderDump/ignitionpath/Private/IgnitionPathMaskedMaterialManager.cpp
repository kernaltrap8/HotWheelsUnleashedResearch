#include "IgnitionPathMaskedMaterialManager.h"

UIgnitionPathMaskedMaterialManager::UIgnitionPathMaskedMaterialManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EnableObjectsFade = true;
    this->OverrideViewTarget = false;
    this->VehicleSize = 500.00f;
    this->RayCastCameraDistance = 3000.00f;
    this->RayCastCameraRadius = 50.00f;
    this->GameplayCameraRadius = 20.00f;
    this->RayCastCameraDistanceMultiplier = 1.00f;
    this->CameraDistanceSlotName = TEXT("MaskedMaterials_CameraDistance");
    this->ObjectsEnablingTag = TEXT("CameraFadeMasked");
    this->GameplayObjectsEnablingTag = TEXT("VehicleCameraIgnoreCollision");
    this->MaskedMaterialNameSuffix = TEXT("_Masked");
    this->CommonMaskedMaterialTable = NULL;
    this->MaterialParameterCollection = NULL;
}


