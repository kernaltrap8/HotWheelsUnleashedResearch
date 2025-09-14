#pragma once
#include "CoreMinimal.h"
#include "EProfileHandlerBehaviorError.h"
#include "PlayerProfileStatsFsmState.h"
#include "PlayerProfileHybridStatsFsmState.generated.h"

class UGameSpecificProfileHandlerFsmStateBehavior;
class ULocalPlayerProfileOptionsConfiguration;

UCLASS(Blueprintable)
class HOTWHEELS_API UPlayerProfileHybridStatsFsmState : public UPlayerProfileStatsFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BasementButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SharedContentButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SelectNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProfileOptionsNavButton;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificProfileHandlerFsmStateBehavior* GameSpecificProfileHandlerFsmStateBehavior;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULocalPlayerProfileOptionsConfiguration* LocalProfileOptionsConfiguration;
    
public:
    UPlayerProfileHybridStatsFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnStatsFetchRetryDialogClosed();
    
    UFUNCTION(BlueprintCallable)
    void OnStatsFetchErrorDialogClosed();
    
    UFUNCTION(BlueprintCallable)
    void OnStatsFetched(EProfileHandlerBehaviorError InStatus);
    
};

