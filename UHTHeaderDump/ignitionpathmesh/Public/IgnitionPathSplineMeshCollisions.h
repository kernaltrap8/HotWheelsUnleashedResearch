#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HitResult -FallbackName=HitResult
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=IgnitionPathCollisions -FallbackName=IgnitionPathCollisions
#include "IgnitionPathSplineMeshCollisions.generated.h"

class AActor;
class UPrimitiveComponent;
class UTrackEditorBoxComponent;

UCLASS(Blueprintable)
class IGNITIONPATHMESH_API UIgnitionPathSplineMeshCollisions : public UIgnitionPathCollisions {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UTrackEditorBoxComponent*> EditingCollisionBoxes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 UsedCollisionBoxes;
    
public:
    UIgnitionPathSplineMeshCollisions();

    UFUNCTION(BlueprintCallable)
    void OnBeginOverlapTrack(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION(BlueprintCallable)
    void OnBeginOverlapBox(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};

