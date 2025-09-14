#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "IgnitionSplineChoiceInfo.generated.h"

class UIgnitionSplineComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSplineChoiceInfo : public UObject, public IReplaySerializable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* CurrentSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* NextSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ForkIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DecisionTaken;
    
    UIgnitionSplineChoiceInfo();

    UFUNCTION(BlueprintCallable)
    void Reset();
    

    // Fix for true pure virtual functions not being implemented
};

