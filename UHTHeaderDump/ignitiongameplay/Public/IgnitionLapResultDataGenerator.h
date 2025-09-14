#pragma once
#include "CoreMinimal.h"
#include "IgnitionResultDataGenerator.h"
#include "LapResultDataGeneratorConfig.h"
#include "LapResultDataModifier.h"
#include "IgnitionLapResultDataGenerator.generated.h"

class UPropertyKeyPair;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionLapResultDataGenerator : public UIgnitionResultDataGenerator {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FLapResultDataGeneratorConfig LapResultDataGeneratorConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLapResultDataModifier LapResultDataGeneratorDefaultModifier;
    
public:
    UIgnitionLapResultDataGenerator();

    UFUNCTION(BlueprintCallable)
    bool GenerateRemainingLap(const TArray<UPropertyKeyPair*>& InCompetitorConfig, float& OutRemainingLapTime);
    
    UFUNCTION(BlueprintCallable)
    bool GenerateLap(const TArray<UPropertyKeyPair*>& InCompetitorConfig, float& OutLapTime, TArray<float>& OutSectorTimes);
    
    UFUNCTION(BlueprintCallable)
    void Configure(const FLapResultDataGeneratorConfig& InLapResultDataGeneratorConfig);
    
};

