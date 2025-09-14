#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
#include "GameSpecificButtonUserWidget.h"
#include "ProfileOptionsWidgetInterface.h"
#include "PlayerListElementWidget.generated.h"

class AGamePlayerState;
class UCanvasPanel;
class UDynamicImage;
class UIgnitionTextBlock;
class UImage;
class UMpPlayerLatencyBaseLogic;
class UMpPlayerVoiceBaseLogic;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPlayerListElementWidget : public UGameSpecificButtonUserWidget, public IProfileOptionsWidgetInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* PlayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* PlayerNickname;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor PlayerNameColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor DefaultPlayerNameColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpPlayerLatencyBaseLogic* LatencyWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* OnlineHostIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMpPlayerVoiceBaseLogic* OnlineVoiceChat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDynamicImage* PlayerProfileIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDynamicImage* PlayerVehicleImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDynamicImage* PlayerProfileImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* VehicleNotSelectedImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* SpectatorIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* Platform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCanvasPanel* CrossplayPanel;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGamePlayerState* PlayerState;
    
public:
    UPlayerListElementWidget();

private:
    UFUNCTION(BlueprintCallable)
    void UpdateVehicleSelected();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetReadyState(const bool InReady);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetRarityImage(int32 RarityIndex);
    
private:
    UFUNCTION(BlueprintCallable)
    void SetPlayerImages(AGamePlayerState* InMenuPlayerState);
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerStateChanged();
    

    // Fix for true pure virtual functions not being implemented
};

