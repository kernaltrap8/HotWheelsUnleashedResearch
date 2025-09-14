#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameSpectatorActor.generated.h"

class AGameCompetitor;
class AIgnitionVehiclePawn;
class UDataTable;
class UGameSpectatorCameraComponent;
class USpectatorLogicPage;

UCLASS(Blueprintable)
class HOTWHEELS_API AGameSpectatorActor : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpectatorLogicPage* HUDWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpectatorCameraComponent* CameraComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* CameraIDDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AGameCompetitor*> Competitors;
    
public:
    AGameSpectatorActor(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void HandlePlayerDisconnection(const FString& PlayerName, const FString& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    void HandleCompetitorStateChanged(AIgnitionVehiclePawn* VehiclePawn);
    
};

