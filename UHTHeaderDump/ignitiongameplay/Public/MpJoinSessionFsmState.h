#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "MpJoinSessionFsmState.generated.h"

class UIgnitionDialog;
class UIgnitionPage;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UMpJoinSessionFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> BackgroundPageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsJoinByPendingInvite;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
public:
    UMpJoinSessionFsmState();

    UFUNCTION(BlueprintCallable)
    void SetPassword(const FString& Password);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleJoinSuccess();
    
    UFUNCTION(BlueprintCallable)
    void HandleJoinFailure();
    
};

