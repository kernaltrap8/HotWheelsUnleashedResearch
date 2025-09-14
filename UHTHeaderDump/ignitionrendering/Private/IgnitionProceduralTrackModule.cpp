#include "IgnitionProceduralTrackModule.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ProceduralMeshComponent -ObjectName=ProceduralMeshComponent -FallbackName=ProceduralMeshComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionSplineComponent -FallbackName=IgnitionSplineComponent

AIgnitionProceduralTrackModule::AIgnitionProceduralTrackModule(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UProceduralMeshComponent>(TEXT("Mesh"));
    const FProperty* p_Mesh = GetClass()->FindPropertyByName("Mesh");
    (*p_Mesh->ContainerPtrToValuePtr<UMeshComponent*>(this)) = (UMeshComponent*)RootComponent;
    const FProperty* p_Spline = GetClass()->FindPropertyByName("Spline");
    (*p_Spline->ContainerPtrToValuePtr<UIgnitionSplineInterface*>(this)) = CreateDefaultSubobject<UIgnitionSplineComponent>(TEXT("Spline"));
    const FProperty* p_ProjectedSpline = GetClass()->FindPropertyByName("ProjectedSpline");
    (*p_ProjectedSpline->ContainerPtrToValuePtr<UIgnitionSplineInterface*>(this)) = CreateDefaultSubobject<UIgnitionSplineComponent>(TEXT("ProjectSpline"));
    const FProperty* p_LeftSpline = GetClass()->FindPropertyByName("LeftSpline");
    (*p_LeftSpline->ContainerPtrToValuePtr<UIgnitionSplineInterface*>(this)) = CreateDefaultSubobject<UIgnitionSplineComponent>(TEXT("LeftSpline"));
    const FProperty* p_RightSpline = GetClass()->FindPropertyByName("RightSpline");
    (*p_RightSpline->ContainerPtrToValuePtr<UIgnitionSplineInterface*>(this)) = CreateDefaultSubobject<UIgnitionSplineComponent>(TEXT("RightSpline"));
    this->ProceduralMesh = (UProceduralMeshComponent*)RootComponent;
    const FProperty* p_LeftSpline = GetClass()->FindPropertyByName("LeftSpline");
    (*p_LeftSpline->ContainerPtrToValuePtr<UIgnitionSplineInterface*>(this))->SetupAttachment(RootComponent);
    const FProperty* p_ProjectedSpline = GetClass()->FindPropertyByName("ProjectedSpline");
    (*p_ProjectedSpline->ContainerPtrToValuePtr<UIgnitionSplineInterface*>(this))->SetupAttachment(RootComponent);
    const FProperty* p_RightSpline = GetClass()->FindPropertyByName("RightSpline");
    (*p_RightSpline->ContainerPtrToValuePtr<UIgnitionSplineInterface*>(this))->SetupAttachment(RootComponent);
    const FProperty* p_Spline = GetClass()->FindPropertyByName("Spline");
    (*p_Spline->ContainerPtrToValuePtr<UIgnitionSplineInterface*>(this))->SetupAttachment(RootComponent);
}


