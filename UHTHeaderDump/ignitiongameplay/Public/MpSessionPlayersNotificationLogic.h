#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=UniqueNetIdRepl -FallbackName=UniqueNetIdRepl
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "MpSessionPlayersNotificationLogic.generated.h"

class APlayerState;
class UIgnitionTextBlock;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UMpSessionPlayersNotificationLogic : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PlayerJoinedTextID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PlayerLeftTextID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PlayerNameArgument;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* JoinAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* LeftAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* PlayerName;
    
public:
    UMpSessionPlayersNotificationLogic();

    UFUNCTION(BlueprintCallable)
    void InitializeWidget(UWidgetAnimation* InJoinAnimation, UWidgetAnimation* InLeftAnimation, UIgnitionTextBlock* InPlayerName);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandlePlayerStateChanged(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerLeft(const FString& InPlayerName, const FUniqueNetIdRepl& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerJoined(const FString& InPlayerName, const FUniqueNetIdRepl& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    void HandleAnimationFinished();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FText GetLeftPlayerLocalizedText(const FText& InPlayerName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FText GetJoinedPlayerLocalizedText(const FText& InPlayerName);
    
};

