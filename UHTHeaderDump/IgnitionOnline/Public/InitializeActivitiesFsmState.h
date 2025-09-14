#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "InitializeActivitiesFsmState.generated.h"

class UActivitiesSystem;
class UIgnitionDialog;

UCLASS(Blueprintable)
class IGNITIONONLINE_API UInitializeActivitiesFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UActivitiesSystem* ActivitiesSystem;
    
public:
    UInitializeActivitiesFsmState();

};

