#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionChunkedByteArrayChannelPlayerControllerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionChunkedByteArrayChannelPlayerControllerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UIgnitionChunkedByteArrayChannelPlayerControllerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void ReceiveByteArrayPackage(const TArray<uint8>& Package, int32 PackageIndex, const int32 PlayerControllerIndex);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void AcknowledgePackageReceived(int32 PackageIndex, int32 PlayerControllerIndex);
    
};

