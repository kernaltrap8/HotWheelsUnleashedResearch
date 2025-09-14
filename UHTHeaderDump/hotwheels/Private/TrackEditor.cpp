#include "TrackEditor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionSplineComponent -FallbackName=IgnitionSplineComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionTrackSpline -FallbackName=IgnitionTrackSpline
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=IgnitionPathCameraComponent -FallbackName=IgnitionPathCameraComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=TrackEditorComponent -FallbackName=TrackEditorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpathmesh -ObjectName=IgnitionPathSplineMesh -FallbackName=IgnitionPathSplineMesh
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpathmesh -ObjectName=IgnitionPathSplineMeshCollisions -FallbackName=IgnitionPathSplineMeshCollisions
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpathobjects -ObjectName=IgnitionPathSpecialObjects -FallbackName=IgnitionPathSpecialObjects
#include "GameArrowComponent.h"
#include "TrackEditorTrackManager.h"

ATrackEditor::ATrackEditor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UGameArrowComponent>(TEXT("TrackStart"));
    this->SomeCompo = NULL;
    this->EditorOverprints = NULL;
    this->EditorMainMenu = NULL;
    this->TrackSplineClass = AIgnitionTrackSpline::StaticClass();
    this->SplineComponentClass = UIgnitionSplineComponent::StaticClass();
    this->TrackStart = (UArrowComponent*)RootComponent;
    this->TrackEditor = CreateDefaultSubobject<UTrackEditorComponent>(TEXT("TrackEditor"));
    this->TrackCameraComponent = CreateDefaultSubobject<UIgnitionPathCameraComponent>(TEXT("TrackCamera"));
    this->MaskedMaterialManager = NULL;
    this->TrackSpline = NULL;
    this->PathCollisions = CreateDefaultSubobject<UIgnitionPathSplineMeshCollisions>(TEXT("PathCollisions"));
    this->PathGeometry = CreateDefaultSubobject<UIgnitionPathSplineMesh>(TEXT("PathGeometry"));
    this->PathObjects = CreateDefaultSubobject<UIgnitionPathSpecialObjects>(TEXT("PathObjects"));
    this->PathControl = CreateDefaultSubobject<UTrackEditorTrackManager>(TEXT("PathControl"));
    this->UsePathControlDefaultInputMap = true;
}

void ATrackEditor::OnRaceRestart() {
}


