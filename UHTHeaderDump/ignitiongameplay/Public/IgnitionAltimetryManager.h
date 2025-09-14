#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ECollisionChannel -FallbackName=ECollisionChannel
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=SplineFloatArray -FallbackName=SplineFloatArray
#include "IgnitionAltimetryManager.generated.h"

class UIgnitionSplineInterface;

UCLASS(Blueprintable, Config=Game)
class IGNITIONGAMEPLAY_API AIgnitionAltimetryManager : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ECollisionChannel> TerrainTracingChannel;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Step;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DbgDump;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DbgDumpPath;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float kDisplacementZ;
    
public:
    AIgnitionAltimetryManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void InitializeAllSplineAltimetry();
    
    UFUNCTION(BlueprintCallable)
    FSplineFloatArray GetAltimetry(const UIgnitionSplineInterface* Spline);
    
    UFUNCTION(BlueprintCallable)
    void ComputeAltimetry(const UIgnitionSplineInterface* Spline);
    
};

