#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioninput -ObjectName=IgnitionInput -FallbackName=IgnitionInput
#include "IgnitionPlayerProfile.generated.h"

class UIgnitionPlayerProfile;
class UObject;

UCLASS(Blueprintable, DefaultConfig, Config=Engine)
class IGNITIONGAMEPLAY_API UIgnitionPlayerProfile : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int64 LastSeenPolicyNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool PolicyAccepted;
    
    UPROPERTY(EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int64 LastAcceptedEulaNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsEloSynced;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionInput> ActionMappings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    FString RemappableActionMappingsTablePath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    FString ActionMappingRelationshipTablePath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bForceFeedbackEnabledByPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bTriggersEnabledByPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float ForceFeedbackLevelByPlayerNormalized;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float TriggersLevelByPlayerNormalized;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsFirstBootCompleted;
    
public:
    UIgnitionPlayerProfile();

    UFUNCTION(BlueprintCallable)
    void SetTriggersLevelByPlayerNormalized(float Value, bool bUpdatePlayerController);
    
    UFUNCTION(BlueprintCallable)
    void SetTriggersEnabledByPlayer(bool bEnabled, bool bUpdatePlayerController);
    
    UFUNCTION(BlueprintCallable)
    void SetForceFeedbackLevelByPlayerNormalized(float Value, bool bUpdatePlayerController);
    
    UFUNCTION(BlueprintCallable)
    void SetForceFeedbackEnabledByPlayer(bool bEnabled, bool bUpdatePlayerController);
    
    UFUNCTION(BlueprintCallable)
    void SetActionMappings(TArray<FIgnitionInput> InActionMappings);
    
    UFUNCTION(BlueprintCallable)
    void RefreshActionMappings();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTriggersEnabledByPlayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsForceFeedbackEnabledByPlayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTriggersLevelByPlayerNormalized() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UIgnitionPlayerProfile* GetIgnitionPlayerProfile(const UObject* WorldContextObject, int32 PlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetForceFeedbackLevelByPlayerNormalized() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<FIgnitionInput> GetActionMappings();
    
};

