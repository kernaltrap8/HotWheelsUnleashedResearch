#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Box2D -FallbackName=Box2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionLandscapeTrackDataOwner.h"
#include "IgnitionLandscapeTrackManagerOnTrackGeneratedDelegateDelegate.h"
#include "IgnitionLandscapeTrackManager.generated.h"

class AIgnitionBaseTrackModule;
class UIgnitionLandscapeDataComponent;
class UIgnitionLandscapeRuntimeEditComponent;
class UIgnitionLandscapeTrackGenComponent;
class UIgnitionLandscapeTrackPainterComponent;
class UIgnitionTrackBuildData;
class UIgnitionTrackGenSplinePoserComponent;
class UTexture;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionLandscapeTrackManager : public AActor, public IIgnitionLandscapeTrackDataOwner {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLandscapeTrackManagerOnTrackGeneratedDelegate TrackGeneratedEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AdjustHeightTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AdjustBoundsHeightTag;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LandscapePrefix;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLandscapeDataComponent* LandscapeDataComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLandscapeTrackGenComponent* TrackGenComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLandscapeRuntimeEditComponent* LandscapeEditComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTrackGenSplinePoserComponent* SplinePoserComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLandscapeTrackPainterComponent* TrackPainterComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionTrackBuildData* TrackBuildData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexture* TrackMapTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FBox2D TrackMapBBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAdjustHeightOnTransferredContent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bKeepTrackGenSplines;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionBaseTrackModule*> TrackModules;
    
public:
    AIgnitionLandscapeTrackManager(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Setup();
    
public:
    UFUNCTION(BlueprintCallable)
    UIgnitionTrackBuildData* GetTrackBuildData();
    
    UFUNCTION(BlueprintCallable)
    void GenerateTrack(const TArray<AIgnitionBaseTrackModule*>& Modules);
    

    // Fix for true pure virtual functions not being implemented
};

