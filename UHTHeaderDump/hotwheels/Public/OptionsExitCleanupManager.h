#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "OptionsExitCleanupManager.generated.h"

class UIgnitionDialog;

UCLASS(Blueprintable)
class HOTWHEELS_API UOptionsExitCleanupManager : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
public:
    UOptionsExitCleanupManager();

private:
    UFUNCTION(BlueprintCallable)
    void OnCompletedBehaviour();
    
};

