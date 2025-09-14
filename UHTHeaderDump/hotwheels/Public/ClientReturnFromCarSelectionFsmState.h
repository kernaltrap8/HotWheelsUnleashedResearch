#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientReturnFromCarSelectionFsmState.generated.h"

UCLASS(Abstract, Blueprintable)
class HOTWHEELS_API UClientReturnFromCarSelectionFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> TrackLevelNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> CarSelectionLevelNames;
    
public:
    UClientReturnFromCarSelectionFsmState();

};

