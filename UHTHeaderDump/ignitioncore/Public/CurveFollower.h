#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "CurveTrackingData.h"
#include "CurveFollower.generated.h"

class UCurve;

UCLASS(Blueprintable)
class IGNITIONCORE_API UCurveFollower : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FCurveTrackingData TrackingData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool IsValid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurve* Curve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float CurveDistance;
    
public:
    UCurveFollower();

    UFUNCTION(BlueprintCallable)
    void TrackPosition(FVector InPosition, float DeltaTime, const float SideToNormalProjectionTheshold);
    
    UFUNCTION(BlueprintCallable)
    void SelectCurve(const UCurve* InCurve);
    
    UFUNCTION(BlueprintCallable)
    void Reset(FVector InPosition, float InDistance, const float SideToNormalProjectionTheshold);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetTransformOnCurve() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector2D GetBordersAtOffset(float InOffset) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector2D GetBordersAtDistance(float InDistance) const;
    
};

