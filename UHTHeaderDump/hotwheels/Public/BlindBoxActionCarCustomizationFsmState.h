#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "BlindBoxActionCarCustomizationFsmState.generated.h"

class AGameMenuSceneManager;
class APlayerController;
class UIgnitionLoadingScreen;

UCLASS(Blueprintable)
class HOTWHEELS_API UBlindBoxActionCarCustomizationFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionLoadingScreen> LoadingScreenClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinWaitTimeForCustomizationSec;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartCustomizationDelaySec;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLoadingScreen* Page;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* UIPlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameMenuSceneManager* MenuSceneManager;
    
public:
    UBlindBoxActionCarCustomizationFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void OnMinTimeToCustomizeVehicleElapsed();
    
    UFUNCTION(BlueprintCallable)
    void ChangeMenuSceneManagerActiveHandlerAndCustomize();
    
};

