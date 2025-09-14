#pragma once
#include "CoreMinimal.h"
#include "RaceGameMode.h"
#include "PerformanceGameMode.generated.h"

class APlayerController;
class UPerformanceTest;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API APerformanceGameMode : public ARaceGameMode {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPerformanceTest* PerformanceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseOldLapFollower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SecondsBeforeAutopilotKicksIn;
    
public:
    APerformanceGameMode(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void LapFinished(int32 Lap);
    
    UFUNCTION(BlueprintCallable)
    void ActivateAutoPilot(APlayerController* PlayerController);
    
};

