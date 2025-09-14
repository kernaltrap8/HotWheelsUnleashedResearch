#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "MpCheckLoginFsmState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UMpCheckLoginFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LocalUserNum;
    
public:
    UMpCheckLoginFsmState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleNotLoggedIn();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleLoggedIn();
    
};

