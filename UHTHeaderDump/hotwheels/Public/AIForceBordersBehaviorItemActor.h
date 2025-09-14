#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "AIForcedBehaviorItemActor.h"
#include "AIForceBordersBehaviorItemActor.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AAIForceBordersBehaviorItemActor : public AAIForcedBehaviorItemActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D Borders;
    
public:
    AAIForceBordersBehaviorItemActor(const FObjectInitializer& ObjectInitializer);

};

