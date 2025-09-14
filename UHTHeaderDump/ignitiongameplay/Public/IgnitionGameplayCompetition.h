#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=WeatherInfo -FallbackName=WeatherInfo
#include "IgnitionCompetition.h"
#include "IgnitionGameplayCompetition.generated.h"

class AIgnitionCompetitionGameMode;
class AIgnitionMarkerGroup;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionGameplayCompetition : public AIgnitionCompetition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    FString Level;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AIgnitionCompetitionGameMode> GameMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    FWeatherInfo WeatherInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    FName WeatherConfigurationKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    FName StartMarkerGroupTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FName> AdditionalSpawnPointTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FString> AdditionalLayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool bWasOpenLevelCalled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsSimulated;
    
    AIgnitionGameplayCompetition(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void OpenLevel(bool IsAbsoluteTravel, const FString& AdditionalOptions, const FName FsmEntryPoint);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionMarkerGroup* GetStartMarkerGroup() const;
    
};

