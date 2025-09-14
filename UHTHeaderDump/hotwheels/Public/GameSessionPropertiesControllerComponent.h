#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
#include "SessionPropertiesControllerComponent.h"
#include "GameSessionPropertiesControllerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameSessionPropertiesControllerComponent : public USessionPropertiesControllerComponent, public IIgnitionRaceElement {
    GENERATED_BODY()
public:
    UGameSessionPropertiesControllerComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void HandleReplicatedStateChanged();
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerLeft(const FString& PlayerName, const FString& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerJoin(const FString& PlayerName, const FString& PlayerUniqueNetId);
    

    // Fix for true pure virtual functions not being implemented
};

