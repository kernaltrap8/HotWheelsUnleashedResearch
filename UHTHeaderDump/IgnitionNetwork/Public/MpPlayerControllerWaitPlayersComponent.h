#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "MpPlayerControllerWaitPlayersComponent.generated.h"

class UMpPlayerControllerWaitPlayersComponent;
class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UMpPlayerControllerWaitPlayersComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UMpPlayerControllerWaitPlayersComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendSetReady(const FName& WaitingID, const bool InIsReady);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSetReady(const FName& WaitingID) const;
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UMpPlayerControllerWaitPlayersComponent* GetMpPlayerControllerWaitPlayersComponent(const UObject* WorldContextObject, int32 PlayerIndex);
    
};

