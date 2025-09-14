#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ViewTargetTransitionParams -FallbackName=ViewTargetTransitionParams
#include "EGameMenuSceneManagerMode.h"
#include "GameMenuSceneManager.generated.h"

class UGameMenuSceneHandler;

UCLASS(Blueprintable)
class AGameMenuSceneManager : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameMenuSceneManagerMode Mode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UGameMenuSceneHandler*> Handlers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FViewTargetTransitionParams ModeTransitionParams;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> TestTrackPaths;
    
public:
    AGameMenuSceneManager(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void TestTrackSelection();
    
    UFUNCTION(BlueprintCallable)
    void TestTrackManipulation();
    
    UFUNCTION(BlueprintCallable)
    void TestCustomizeCar();
    
    UFUNCTION(BlueprintCallable)
    void TestCarManipulation();
    
};

