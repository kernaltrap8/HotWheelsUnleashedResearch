#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPUserPrivileges -FallbackName=EBPUserPrivileges
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ELoginFlowStatus.h"
#include "Templates/SubclassOf.h"
#include "MpLoginToServicesFlow.generated.h"

class UCustomServicesLoginFlow;
class UDataTable;
class UIgnitionDialog;
class UPlatformLoginFlow;
class UPolicyHandlerLoginComponent;

UCLASS(Blueprintable)
class IGNITIONONLINE_API UMpLoginToServicesFlow : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ELoginFlowStatus> flow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UCustomServicesLoginFlow> CustomServicesLoginFlow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> ErrorDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeoutSec;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ErrorTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TEnumAsByte<EBPUserPrivileges::Type>> PrivilegesToCheck;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TEnumAsByte<EBPUserPrivileges::Type>> RequiredPrivileges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRequireLocalProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GenericLoginErrorID;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomServicesLoginFlow* CustomLoginFlow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlatformLoginFlow* PlatformLoginFlow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPolicyHandlerLoginComponent* PolicyHandler;
    
public:
    UMpLoginToServicesFlow();

private:
    UFUNCTION(BlueprintCallable)
    void HandlePrivilegeChecked(const int32& PrivilegeResult);
    
    UFUNCTION(BlueprintCallable)
    void HandleAppUnconstrained();
    
    UFUNCTION(BlueprintCallable)
    void HandleAppConstrained();
    
};

