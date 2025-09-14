#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActor -FallbackName=IgnitionActor
#include "SplineSwitchItem.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API ASplineSwitchItem : public AIgnitionActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableSplineSwitch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> SplineTags;
    
public:
    ASplineSwitchItem(const FObjectInitializer& ObjectInitializer);

};

