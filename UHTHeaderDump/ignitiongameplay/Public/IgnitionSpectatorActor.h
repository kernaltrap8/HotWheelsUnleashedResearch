#pragma once
#include "CoreMinimal.h"
#include "IgnitionHideSpectatorHUDDelegate.h"
#include "IgnitionReplayPlayerActor.h"
#include "Templates/SubclassOf.h"
#include "IgnitionSpectatorActor.generated.h"

class AIgnitionGameMode;
class UIgnitionDialog;
class UIgnitionLoadingScreen;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionSpectatorActor : public AIgnitionReplayPlayerActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AIgnitionGameMode> MenuGameMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionLoadingScreen> LoadingScreen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SpectatorPreviousCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SpectatorLeaveRace;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SpectatorHideHUD;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionHideSpectatorHUD OnHideHUD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> LeaveDialogClass;
    
    AIgnitionSpectatorActor(const FObjectInitializer& ObjectInitializer);

};

