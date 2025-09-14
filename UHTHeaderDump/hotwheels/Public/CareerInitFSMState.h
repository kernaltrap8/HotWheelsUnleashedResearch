#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "CareerInitFSMState.generated.h"

class ACareerSceneController;
class UCareerPad;
class UIgnitionDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UCareerInitFSMState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> EndCareerDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EndCareerDialogId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* EndDLCCareerDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> DLCToDLCEndDialogIdMap;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACareerSceneController* CareerSceneController;
    
public:
    UCareerInitFSMState();

    UFUNCTION(BlueprintCallable)
    void OnPadAnimCompletedEvent(const TArray<UCareerPad*>& InAnimatedPads);
    
};

