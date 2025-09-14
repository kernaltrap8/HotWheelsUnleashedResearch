#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Pawn -FallbackName=Pawn
#include "IgnitionPathCameraActor.generated.h"

class AActor;

UCLASS(Blueprintable)
class IGNITIONPATH_API AIgnitionPathCameraActor : public APawn {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ActorToIgnore;
    
public:
    AIgnitionPathCameraActor(const FObjectInitializer& ObjectInitializer);

};

