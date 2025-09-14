#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ECollisionChannel -FallbackName=ECollisionChannel
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionSplineFork -FallbackName=IgnitionSplineFork
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=SplineFloatArray -FallbackName=SplineFloatArray
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=SplinePhysicalMaterialArray -FallbackName=SplinePhysicalMaterialArray
#include "IgnitionSplineComponentBase.h"
#include "MarkerDistancePair.h"
#include "IgnitionSplineComponent.generated.h"

class UCurve;
class UCurveNetwork;
class UIgnitionSplineInterface;
class UPhysicalMaterial;

UCLASS(Blueprintable, ClassGroup=Custom, Config=Game, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionSplineComponent : public UIgnitionSplineComponentBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurve* Curve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurveNetwork* CurveNetwork;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ECollisionChannel> TerrainCollisionChannel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TerrainRaycastUpLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TerrainRaycastDownLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlopeBankAngleComputationForwardStep;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAccurateSlopeBankAngleComputation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlopeBankAngleSplineArrayStep;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlopeAngleSample;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BankAngleSample;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool BorderSplineCanRespawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float Length;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float Start;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float Finish;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float LapLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RespawnDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FMarkerDistancePair> Markers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionSplineFork> Forks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionSplineInterface*> PermittedSplines;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray CurvatureR;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray SlopeAngles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray BankAngles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray LeftBorderDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray RightBorderDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray LeftAIBorderDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray RightAIBorderDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray LeftRespawnDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray RightRespawnDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray LeftDistanceOnBorder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplineFloatArray RightDistanceOnBorder;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseDeprecatedCurvatureComputation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeprecatedCurvatureRangeLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseCurvatureFilter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurvatureFilterCutWavelength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BorderDistanceClamp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector2D> NoRespawnZones;
    
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 AIBorderRange;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AIBorderFactor;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AIBorderBothSides;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSplinePhysicalMaterialArray TerrainPhysicalMaterials;
    
public:
    UIgnitionSplineComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    float SplineDistanceToLapDistance(float SplineDistance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float LapDistanceToSplineDistance(float LapDistance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTerrainPhysicalMaterialArrayEmpty() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSlopeAngleArrayEmpty() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBankAngleArrayEmpty() const;
    
    UFUNCTION(BlueprintCallable)
    UCurveNetwork* InitCurveNetwork();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetTransformAtDistanceAvoidingNoRespawnZones(float Distance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetTransformAtDistance(float Distance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPhysicalMaterial* GetTerrainPhysicalMaterialAtDistance(float Distance, bool ComputeIfNotCached) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetPositionAtDistance(float Distance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetPositionAndTangentAtDistance(float Distance, FVector& Tangent) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetFilteredCurvatureRadiusAtSample(int32 I) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetFilteredCurvatureRadiusAtDistance(float Distance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurvatureRadiusAtSample(int32 I) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurvatureRadiusAtDistance(float Distance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetBordersAtDistance(float Distance, float& LeftBorder, float& RightBorder) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetAIBordersAtDistance(float Distance, float& LeftBorder, float& RightBorder) const;
    
    UFUNCTION(BlueprintCallable)
    UCurveNetwork* GenerateCurveNetwork();
    
    UFUNCTION(BlueprintCallable)
    UCurve* GenerateCurve();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreSlopeBankAngleArrayEmpty() const;
    
};

