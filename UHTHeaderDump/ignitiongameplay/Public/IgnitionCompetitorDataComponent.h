#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
#include "IgnitionGhostTrack.h"
#include "IgnitionCompetitorDataComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCompetitorDataComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnCompetitorComponentChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsGhost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString sGhostName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FIgnitionGhostTrack GhostTrack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool bUseOnlineProfileId;
    
public:
    UIgnitionCompetitorDataComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool UsesOnlineProfileId() const;
    
    UFUNCTION(BlueprintCallable)
    void NotifyChanged();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRankedCompetitor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAICompetitor() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    FString GetOnlineCompetitorName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetOfflineCompetitorShortName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetOfflineCompetitorName() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetCompetitorShortName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetCompetitorName() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetAICompetitorShortName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetAICompetitorName() const;
    
};

