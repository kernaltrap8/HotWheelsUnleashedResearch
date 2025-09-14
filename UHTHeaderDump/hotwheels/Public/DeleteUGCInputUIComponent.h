#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=EIgnitionDialogResponse -FallbackName=EIgnitionDialogResponse
#include "EUGCType.h"
#include "SelectionInputUIComponent.h"
#include "Templates/SubclassOf.h"
#include "DeleteUGCInputUIComponent.generated.h"

class UGameSpecificDialog;
class UIgnitionDialog;
class UUGCBaseRemoteDataManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDeleteUGCInputUIComponent : public USelectionInputUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUGCType UGCType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DeleteButtonID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DeleteFailureDialogID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionDialogResponse DeleteFailureRetryResponse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DeleteOnConfirmTransition;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceTransitionAfterDelete;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameSpecificDialog> ConfirmDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseConfirmDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ConfirmDialogID;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* CurrentDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUGCBaseRemoteDataManager* RemoteDataManager;
    
public:
    UDeleteUGCInputUIComponent();

private:
    UFUNCTION(BlueprintCallable)
    void OnDeleteEnded(int32 StatusCodeResponse, const FString& FileId);
    
};

