#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "PlayerProfileSelectionContainerState.generated.h"

class AGameMenuSceneManager;
class APlayerController;

UCLASS(Blueprintable)
class HOTWHEELS_API UPlayerProfileSelectionContainerState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameMenuSceneManager* MenuSceneManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* UIPlayerController;
    
public:
    UPlayerProfileSelectionContainerState();

};

