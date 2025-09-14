#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionPlayerController -FallbackName=IgnitionPlayerController
#include "Templates/SubclassOf.h"
#include "GamePlayerController.generated.h"

class AGamePlayerController;
class UGameMpPlayerControllerCommonComponent;
class UGameSessionPropertiesControllerComponent;
class UIgnitionFsmComponent;
class UIgnitionOverlay;
class UMpPlayerControllerWaitPlayersComponent;
class UMpVoiceComponent;
class UObject;
class UPlayerControllerCommonComponent;
class UPlayerSelectionControllerComponent;
class URaceSelectionControllerComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API AGamePlayerController : public AIgnitionPlayerController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerControllerCommonComponent* PlayerControllerCommonComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionFsmComponent* PlayerControllerFSMComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameMpPlayerControllerCommonComponent* MpPlayerControllerCommonComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpPlayerControllerWaitPlayersComponent* MpPlayerControllerWaitComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerSelectionControllerComponent* PlayerSelectionControllerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URaceSelectionControllerComponent* RaceSelectionControllerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSessionPropertiesControllerComponent* SessionPropertiesControllerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpVoiceComponent* MpVoiceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionOverlay> VoiceChatOverlayClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VoiceChatOverlayLayerName;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeaveSessionLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ExitToMainMenuLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionOverlay> MpOverlayClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionOverlay* MpOverlay;
    
public:
    AGamePlayerController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AGamePlayerController* GetGamePlayerController(const UObject* WorldContextObject, int32 PlayerIndex);
    
};

