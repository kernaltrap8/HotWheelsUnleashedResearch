#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPUserPrivileges -FallbackName=EBPUserPrivileges
#include "IgnitionLoginOperation.h"
#include "IgnitionOnlinePrivilegeRefreshOperation.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionOnlinePrivilegeRefreshOperation : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LocalPlayersToCheck;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPrivilegeRequired;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ErrorDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CriticalErrorDialog;
    
    UIgnitionOnlinePrivilegeRefreshOperation();

private:
    UFUNCTION(BlueprintCallable)
    void HandlePrivilegeChecked(const int32& Result);
    
};

