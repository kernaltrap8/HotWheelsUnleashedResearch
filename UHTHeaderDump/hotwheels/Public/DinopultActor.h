#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "EDinopultStatus.h"
#include "ReplayableTopLevelGameObject.h"
#include "DinopultActor.generated.h"

class UBoxComponent;
class UDinopultConfig;
class USceneComponent;

UCLASS(Blueprintable)
class ADinopultActor : public AActor, public IReplayableTopLevelGameObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* OverlapArea;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDinopultConfig* Config;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USceneComponent* MoveCompo;
    
public:
    ADinopultActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StatusChanged(EDinopultStatus PrevStatus, EDinopultStatus CurrStatus, bool WasTimeJump);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnTrackEditorReset();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRaceSetup();
    
    UFUNCTION(BlueprintCallable)
    void OnRaceRestart();
    

    // Fix for true pure virtual functions not being implemented
};

