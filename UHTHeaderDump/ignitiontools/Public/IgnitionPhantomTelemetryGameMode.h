#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameMode -FallbackName=GameMode
#include "IgnitionPhantomTelemetryColors.h"
#include "IgnitionPhantomTelemetryGameMode.generated.h"

UCLASS(Blueprintable, NonTransient, Config=Engine)
class IGNITIONTOOLS_API AIgnitionPhantomTelemetryGameMode : public AGameMode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> AdditionalLevelsToLoad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionPhantomTelemetryColors> ColorDataContainer;
    
    AIgnitionPhantomTelemetryGameMode(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Exec)
    void VisDrawLapData(const FString& Filename, const FName& ID);
    
};

