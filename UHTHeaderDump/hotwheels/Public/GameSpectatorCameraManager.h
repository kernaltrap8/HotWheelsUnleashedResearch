#pragma once
#include "CoreMinimal.h"
#include "ESpectatorCamera.h"
#include "GameCameraManager.h"
#include "SmoothCameraTransitionsData.h"
#include "GameSpectatorCameraManager.generated.h"

class AGameSpectatorActor;
class UGameSpectatorCameraComponent;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API AGameSpectatorCameraManager : public AGameCameraManager {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSmoothCameraTransitionsData SmoothTransitionData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESpectatorCamera DefaultTransitionCamera;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameSpectatorActor* SpectatorActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpectatorCameraComponent* SpectatorCameraComponent;
    
public:
    AGameSpectatorCameraManager(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnCameraChangeCommit();
    
};

