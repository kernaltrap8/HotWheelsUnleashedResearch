#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionCollisionTrigger.h"
#include "IgnitionDestructible.generated.h"

class UDestructibleComponent;
class UIgnitionAudioEvent;
class UIgnitionDestructibleComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionDestructible : public AActor, public IIgnitionCollisionTrigger {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* ResidualMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* CompleteMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDestructibleComponent* OriginalDestructibleMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDestructibleComponent* VisibleDestructibleMeshComponent;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAudioEvent* SoundOnFracture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsVehicleNearby;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float KeepAliveDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TimesTickedActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TimesTickedBreaking;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DamageForForcedBreak;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ImpulseForForcedDestruction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeToLiveAfterBreak;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TriggerRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeToWaitBeforeForcedBreak;
    
    AIgnitionDestructible(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UnbindFractureEvent(UDestructibleComponent* CurrentDestructible);
    
    UFUNCTION(BlueprintCallable)
    void Restore();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnMeshFracturedEvent(const FVector& HitPoint, const FVector& HitDirection);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnMeshComponentFracture();
    
    UFUNCTION(BlueprintCallable)
    void OnHittedDestructiblesComponent();
    
    UFUNCTION(BlueprintCallable)
    void BindFractureEvent(UDestructibleComponent* CurrentDestructible);
    
    UFUNCTION(BlueprintCallable)
    void Activate(int32 NumberOfFrames);
    

    // Fix for true pure virtual functions not being implemented
};

