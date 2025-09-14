#include "IgnitionProceduralStartingGridComponent.h"

UIgnitionProceduralStartingGridComponent::UIgnitionProceduralStartingGridComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GatesCount = 22;
    this->SplineDistance = 1000.00f;
    this->GatesDistance = 1000.00f;
    this->SideDistance = 60.00f;
    this->GatesSigma = 1.00f;
    this->InvertedStartingGridTag = TEXT("InvertedStartingGrid");
    this->StartingGateActor = NULL;
    this->TargetPointActor = NULL;
    this->StartingGateHeightOffset = 15.00f;
    this->MarkerGroupTag = TEXT("MarkerGroup");
    this->GatesGroupTag = TEXT("Gates");
    this->ProbeSize = 75.00f;
    this->ProbeTag = TEXT("TRED_GateProbe");
    this->StructurePattern = 268320760;
    this->StructurePatternBits = 31;
    this->StructureActor = NULL;
}


