#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsm -FallbackName=IgnitionFsm
#include "IgnitionClientFsm.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionClientFsm : public UIgnitionFsm {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> MatchStateToLabelMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AutoTranslateMatchStatesToLabels;
    
    UIgnitionClientFsm();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OnMatchStateChanged(FName NewMatchState);
    
};

