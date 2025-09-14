#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PlayerState -FallbackName=PlayerState
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=UniqueNetIdRepl -FallbackName=UniqueNetIdRepl
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionNetworkPlayerStateInterface -FallbackName=IgnitionNetworkPlayerStateInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=PlayerRoleHandlerInterface -FallbackName=PlayerRoleHandlerInterface
#include "IgnitionPlayerState.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionPlayerState : public APlayerState, public IPlayerRoleHandlerInterface, public IIgnitionNetworkPlayerStateInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_CompetitorId, meta=(AllowPrivateAccess=true))
    FName CompetitorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=Rep_PlayerRole, meta=(AllowPrivateAccess=true))
    uint8 PlayerRole;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_IsMicActive, meta=(AllowPrivateAccess=true))
    bool bIsMicActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_NativeUniqueId, meta=(AllowPrivateAccess=true))
    FUniqueNetIdRepl NativeUniqueId;
    
public:
    AIgnitionPlayerState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetIsMicActiveOnServer(bool InIsMicActive);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ResetInitialState();
    
protected:
    UFUNCTION(BlueprintCallable)
    void Rep_PlayerRole();
    
    UFUNCTION(BlueprintCallable)
    void Rep_CompetitorId();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_NativeUniqueId();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_IsMicActive();
    

    // Fix for true pure virtual functions not being implemented
};

