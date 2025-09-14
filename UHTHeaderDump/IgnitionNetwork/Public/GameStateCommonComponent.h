#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "GameStateCommonComponent.generated.h"

class APlayerState;
class UGameStateCommonComponent;
class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UGameStateCommonComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_MatchState, meta=(AllowPrivateAccess=true))
    FName MatchState;
    
    UGameStateCommonComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetMatchState(UObject* WorldContextObject, FName InMatchState);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_MatchState();
    
public:
    UFUNCTION(BlueprintCallable)
    void NotifyMatchStateChanged();
    
    UFUNCTION(BlueprintCallable)
    void NotifyChanged();
    
    UFUNCTION(BlueprintCallable)
    TArray<APlayerState*> GetHumanPlayerStates();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UGameStateCommonComponent* GetGameStateCommonComponent(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void GetAIPlayerStates(UPARAM(Ref) TArray<APlayerState*>& AIPlayerStates);
    
};

