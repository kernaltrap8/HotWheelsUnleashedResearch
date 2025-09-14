#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionAICommonUtility.generated.h"

class AIgnitionVehiclePawn;
class UBlackboardComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAICommonUtility : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionAICommonUtility();

    UFUNCTION(BlueprintCallable)
    static void ResetBlackboardValues(UBlackboardComponent* Blackboard);
    
    UFUNCTION(BlueprintCallable)
    static void GetVehicleRotatedWidth(const AIgnitionVehiclePawn* Vehicle, float& LeftWidth, float& RightWidth, float FrontLength, float BackLength);
    
    UFUNCTION(BlueprintCallable)
    static float GetSplineShortestDistance(float LapDistanceA, float LapDistanceB, float LapLength, bool bIsClosedLoop);
    
    UFUNCTION(BlueprintCallable)
    static float GetSplineDistance(float DistA, float DistB, float LapLength);
    
    UFUNCTION(BlueprintCallable)
    static void GetLeaningVehicleWidth(const AIgnitionVehiclePawn* Vehicle, float& LeftWidth, float& RightWidth);
    
    UFUNCTION(BlueprintCallable)
    static float GetAngleBetweenVectorsXY(const FVector& VectorA, const FVector& VectorB);
    
};

