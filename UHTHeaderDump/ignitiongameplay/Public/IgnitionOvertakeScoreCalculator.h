#pragma once
#include "CoreMinimal.h"
#include "IgnitionScoreCalculator.h"
#include "IgnitionOvertakeScoreCalculator.generated.h"

class UIgnitionOvertakeManeuverDetectorComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionOvertakeScoreCalculator : public UIgnitionScoreCalculator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OvertakeScore;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JumpOvertakeScore;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsJumpOvertake;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionOvertakeManeuverDetectorComponent* OvertakeDetectorRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName JumpScoreCalculatorDisplayName;
    
public:
    UIgnitionOvertakeScoreCalculator();

    UFUNCTION(BlueprintCallable)
    void OnOvertakeDone(UIgnitionOvertakeManeuverDetectorComponent* InSender, bool InIsJumping);
    
};

