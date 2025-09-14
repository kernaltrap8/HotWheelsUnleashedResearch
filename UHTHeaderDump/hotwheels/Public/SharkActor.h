#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HitResult -FallbackName=HitResult
#include "GameAnimatedModulesBase.h"
#include "ReplayableTopLevelGameObject.h"
#include "SharkTooth.h"
#include "SharkActor.generated.h"

class AActor;
class UMaterialInstanceDynamic;
class UPrimitiveComponent;
class USharkConfig;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class ASharkActor : public AGameAnimatedModulesBase, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USharkConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* MovingMouth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSharkTooth> Teeth;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* ToothDynamicMat;
    
public:
    ASharkActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnToothBrokenEvent(const FTransform& InHitTranf, UStaticMeshComponent* InToothMesh);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnToothBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnMouthStartOpeningEvent();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnMouthClosedEvent();
    

    // Fix for true pure virtual functions not being implemented
};

