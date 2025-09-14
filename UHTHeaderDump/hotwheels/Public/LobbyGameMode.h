#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGameMode -FallbackName=IgnitionGameMode
#include "LobbyGameMode.generated.h"

class ALobbyGameMode;
class UGameSpecificMpGameModeCommonComponent;
class UIgnitionFsmComponent;
class UObject;
class UServerCustomTracksHandlerComponent;
class USessionOwnerManagerComponent;

UCLASS(Blueprintable, NonTransient)
class HOTWHEELS_API ALobbyGameMode : public AIgnitionGameMode {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionFsmComponent* FSMComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificMpGameModeCommonComponent* MpCommonComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USessionOwnerManagerComponent* SessionOwnerManagerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UServerCustomTracksHandlerComponent* ServerCustomTracksHandlerComponent;
    
public:
    ALobbyGameMode(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnDownloadTrackFailure(const FString& ErrorCode);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static ALobbyGameMode* GetLobbyGameMode(const UObject* WorldContextObject);
    
};

