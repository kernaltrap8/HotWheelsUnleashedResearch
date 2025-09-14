#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "ControlsOptionsFsmState.generated.h"

class UControllerOptionsPageWrapper;

UCLASS(Blueprintable)
class HOTWHEELS_API UControlsOptionsFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UControllerOptionsPageWrapper> PageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActionString;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackTransitionName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UControllerOptionsPageWrapper* Page;
    
public:
    UControlsOptionsFsmState();

};

