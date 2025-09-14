#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ENetworkFailure -FallbackName=ENetworkFailure
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=ELoginRefusedIgnitionCaused -FallbackName=ELoginRefusedIgnitionCaused
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionErrorDialogData -FallbackName=IgnitionErrorDialogData
#include "Templates/SubclassOf.h"
#include "MpErrorFsmState.generated.h"

class UDataTable;
class UIgnitionDialog;
class UIgnitionPage;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UMpErrorFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> BackgroundPageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> ErrorDialogType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ErrorTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIgnorePendingLeaveIfOffline;
    
    UMpErrorFsmState();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName MapNetworkErrorToError(TEnumAsByte<ENetworkFailure::Type> NetworkError) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName MapLoginErrorToError(TEnumAsByte<ELoginRefusedIgnitionCaused::Type> LoginRefusedError) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FIgnitionErrorDialogData MapEntryPointToCustomError(const FName& EntryPoint) const;
    
};

