#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "EMultiplayerPlayerStateFlags.h"
#include "MpPlayerStateComponent.generated.h"

class UMpPlayerStateComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UMpPlayerStateComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnFlagsChanged, meta=(AllowPrivateAccess=true))
    int32 PlayerFlags;
    
public:
    UMpPlayerStateComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetPlayerFlags(int32 Flags);
    
    UFUNCTION(BlueprintCallable)
    void RemovePlayerFlags(int32 Flags);
    
    UFUNCTION(BlueprintCallable)
    void RemovePlayerFlag(EMultiplayerPlayerStateFlags Flag);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ReceiveCopyProperties(UMpPlayerStateComponent* NewComponent);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnFlagsChanged();
    
public:
    UFUNCTION(BlueprintCallable)
    void NotifyChanged();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPlayerReady() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasPlayerFlags(int32 Bitmask) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasPlayerFlag(EMultiplayerPlayerStateFlags Flag) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPlayerFlags() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    int32 GetElo();
    
    UFUNCTION(BlueprintCallable)
    void AddPlayerFlags(int32 Flags);
    
    UFUNCTION(BlueprintCallable)
    void AddPlayerFlag(EMultiplayerPlayerStateFlags Flag);
    
};

