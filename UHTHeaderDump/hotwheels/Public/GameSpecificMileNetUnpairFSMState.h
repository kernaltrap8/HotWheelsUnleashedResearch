#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=MileNetUnpairFsmState -FallbackName=MileNetUnpairFsmState
#include "GameSpecificMileNetUnpairFSMState.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameSpecificMileNetUnpairFSMState : public UMileNetUnpairFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LastChanceConfirmDialogMessage;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* LastChanceConfirmationDialog;
    
public:
    UGameSpecificMileNetUnpairFSMState();

};

