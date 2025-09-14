#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionTrackSplineInterface -FallbackName=IgnitionTrackSplineInterface
#include "IgnitionTrackSpline.generated.h"

class AIgnitionTrackSpline;
class UIgnitionSplineComponent;
class UIgnitionSplineRelativeDistanceComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionTrackSpline : public AIgnitionTrackSplineInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSpline* InheritBordersFromSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* MainSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CalculateRelativeDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString RelativeDistanceSplineTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineRelativeDistanceComponent* SplineRelativeDistanceComponent;
    
    AIgnitionTrackSpline(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void InitForks();
    
    UFUNCTION(BlueprintCallable)
    UIgnitionSplineComponent* GetMainSpline();
    
};

