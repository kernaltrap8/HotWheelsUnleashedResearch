#include "CareerSceneRouteActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

ACareerSceneRouteActor::ACareerSceneRouteActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
}

void ACareerSceneRouteActor::RemoveLastSplineCompo() {
}

void ACareerSceneRouteActor::RemoveAllSplineCompos() {
}

void ACareerSceneRouteActor::AddSplineCompo() {
}


