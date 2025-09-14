#pragma once
#include "CoreMinimal.h"
#include "MainMenuContainerState.h"
#include "MyLiveriesMenuContainerState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UMyLiveriesMenuContainerState : public UMainMenuContainerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> SharedUGCTabNames;
    
    UMyLiveriesMenuContainerState();

};

