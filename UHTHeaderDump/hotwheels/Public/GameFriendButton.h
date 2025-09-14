#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=FriendButton -FallbackName=FriendButton
#include "GameFriendButton.generated.h"

class UIgnitionAutomaticScrollBox;
class UIgnitionTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameFriendButton : public UFriendButton {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PlayerNameLenForScrollbox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAutomaticScrollBox* PlayerTextScrollBox;
    
public:
    UGameFriendButton();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateScrollingWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void OnOnlineStatusRetrieved(bool bIsOnline);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionTextBlock* GetPlayerNameTextBlock() const;
    
};

