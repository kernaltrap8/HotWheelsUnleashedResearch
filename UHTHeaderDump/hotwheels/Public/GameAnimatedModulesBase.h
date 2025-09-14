#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameAnimatedModulesBase.generated.h"

class UCurve;

UCLASS(Blueprintable)
class AGameAnimatedModulesBase : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurve* Curve;
    
public:
    AGameAnimatedModulesBase(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnUninitRaceEvent();
    
    UFUNCTION(BlueprintCallable)
    void OnSetupRaceEvent();
    
    UFUNCTION(BlueprintCallable)
    void OnRaceRestartEvent();
    
    UFUNCTION(BlueprintCallable)
    void OnRaceInitalizationCompleted();
    
    UFUNCTION(BlueprintCallable)
    void OnInitRaceEvent();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnGenericSetupRaceEvent();
    
    UFUNCTION(BlueprintCallable)
    void OnGenericRestartEvent();
    
};

