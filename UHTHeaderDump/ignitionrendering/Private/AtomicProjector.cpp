#include "AtomicProjector.h"

UAtomicProjector::UAtomicProjector() {
    this->FinalTexture = NULL;
    this->MeshUnwrap = NULL;
    this->MappedAreas = NULL;
    this->MappedAreasInstance = NULL;
    this->EnlargeBorders = NULL;
    this->EnlargeBordersInstance = NULL;
    this->ProjectMeshRT = NULL;
    this->EnlargeBorderRT = NULL;
    this->DrawMappedRT = NULL;
    this->InstanceDynamicBatch = NULL;
    this->CustomizationUVChannel = 0;
    this->ProjectorSize = 0.00f;
}

void UAtomicProjector::Shutdown() {
}

void UAtomicProjector::DelegateMappedArea(UCanvas* InCanvas, int32 InWidht, int32 InHeigth) {
}

void UAtomicProjector::DelegateEnlargeBorder(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}

void UAtomicProjector::DelagateProject(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}


