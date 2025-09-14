#pragma once
#include "CoreMinimal.h"
#include "MainMenuContainerState.h"
#include "MyTracksMenuContainerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UMyTracksMenuContainerState : public UMainMenuContainerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SharedUGCTabName;
    
    UMyTracksMenuContainerState();

};

