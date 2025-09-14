#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmBehavior -FallbackName=IgnitionFsmBehavior
#include "GameFadeTransitionFSMBehaviour.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameFadeTransitionFSMBehaviour : public UIgnitionFsmBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FadeInTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> KeepTransitionStates;
    
    UGameFadeTransitionFSMBehaviour();

};

