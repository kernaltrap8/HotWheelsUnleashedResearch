#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=EIgnitionDialogResponse -FallbackName=EIgnitionDialogResponse
#include "CheckPlayerUGCPrivilegeFSMState.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UCheckPlayerUGCPrivilegeFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UGCEnabledDialogID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EIgnitionDialogResponse> UGCEnabledDialogConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UGCDisabledDialogID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EIgnitionDialogResponse> UGCDisabledDialogConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EIgnitionDialogResponse, FName> ResponseToTransitionMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CannotShareTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* ConfirmDialog;
    
public:
    UCheckPlayerUGCPrivilegeFSMState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnDialogResponse(EIgnitionDialogResponse Response);
    
};

