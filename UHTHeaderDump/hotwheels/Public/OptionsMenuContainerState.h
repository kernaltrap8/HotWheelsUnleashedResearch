#pragma once
#include "CoreMinimal.h"
#include "MainMenuContainerState.h"
#include "OptionsMenuContainerState.generated.h"

class UOptionsExitCleanupManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UOptionsMenuContainerState : public UMainMenuContainerState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> PCSwitchTabValues;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UOptionsExitCleanupManager* OptionsExitCleanupManager;
    
public:
    UOptionsMenuContainerState();

private:
    UFUNCTION(BlueprintCallable)
    void OnManagerWorkCompleted();
    
};

