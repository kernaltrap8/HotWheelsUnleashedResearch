#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "ClientSpectatorBaseFsmState.generated.h"

class AGameSpectatorActor;
class AIgnitionVehiclePawn;
class UClientCameraRaceComponent;
class UIgnitionResultItem;
class UProfileOptionsConfiguration;
class UProfileOptionsFsmStateBehaviour;
class USpectatorLogicPage;

UCLASS(Blueprintable)
class HOTWHEELS_API UClientSpectatorBaseFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UClientCameraRaceComponent* ClientCameraRaceComponent;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AGameSpectatorActor> SpectatorActorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> SpectatorButtonIDs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PauseTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ButtonId_ShowHideHUD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ButtonId_ChangePilotUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ButtonId_ChangePilotDown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ButtonId_ChangeCameraUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ButtonId_ChangeCameraDown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ButtonId_ProfileOptions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ButtonId_Back;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ButtonId_SpectatorPause;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayerProfileSelectionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProfileOptionsFsmStateBehaviour* ProfileOptionBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpectatorLogicPage* SpectatorPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsHUDVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameSpectatorActor* SpectatorActor;
    
public:
    UClientSpectatorBaseFsmState();

private:
    UFUNCTION(BlueprintCallable)
    UProfileOptionsConfiguration* RetrieveSpectatedPlayerConfiguration();
    
    UFUNCTION(BlueprintCallable)
    void OnButtonInteraction(const FName& ButtonId);
    
    UFUNCTION(BlueprintCallable)
    bool IsWatchingCompetitor(const FName& CompetitorId) const;
    
    UFUNCTION(BlueprintCallable)
    bool HasPlayerFinished(const UIgnitionResultItem* ResultItem);
    
    UFUNCTION(BlueprintCallable)
    void HandleVehicleFinishedRace(const FName CompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void HandleCompetitorStateChanged(AIgnitionVehiclePawn* VehiclePawn);
    
};

