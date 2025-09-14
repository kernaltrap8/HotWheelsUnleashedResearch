#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "SlotNameLoadSetting.h"
#include "LoadGameFsmContainerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ULoadGameFsmContainerState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlotNameLoadSetting> ActiveSlots;
    
public:
    ULoadGameFsmContainerState();

};

