#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=AkAudio -ObjectName=AkAmbientSound -FallbackName=AkAmbientSound
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HitResult -FallbackName=HitResult
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAmbientAudioTrigger -FallbackName=IgnitionAmbientAudioTrigger
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioRTDataElement -FallbackName=IgnitionAudioRTDataElement
#include "IgnitionAmbientSoundTriggerWwise.generated.h"

class AActor;
class UPrimitiveComponent;

UCLASS(Blueprintable)
class IGNITIONAUDIOWWISE_API AIgnitionAmbientSoundTriggerWwise : public AAkAmbientSound, public IIgnitionAmbientAudioTrigger, public IIgnitionAudioRTDataElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCollisionVehicleOnly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseBoundsForTickingDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TickingDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPrimitiveComponent* PrimitiveComp;
    
    AIgnitionAmbientSoundTriggerWwise(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnComponentEndOverlap(UPrimitiveComponent* InOverlappedComponent, AActor* InOtherActor, UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnComponentBeginOverlap(UPrimitiveComponent* InOverlappedComponent, AActor* InOtherActor, UPrimitiveComponent* InOtherComp, int32 InOtherBodyIndex, bool bInFromSweep, const FHitResult& InSweepResult);
    
public:
    UFUNCTION(BlueprintCallable)
    void AutoSizeSphereWithRollOff();
    

    // Fix for true pure virtual functions not being implemented
};

