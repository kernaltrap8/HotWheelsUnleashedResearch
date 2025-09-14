#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=InviteFriendOverlay -FallbackName=InviteFriendOverlay
#include "GameInviteFriendDialog.generated.h"

class APlayerController;
class UPanelWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameInviteFriendDialog : public UInviteFriendOverlay {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CloseParameter;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> InviteFriendsQueue;
    
public:
    UGameInviteFriendDialog();

protected:
    UFUNCTION(BlueprintCallable)
    void ShowNextInvite();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void OnInviteSuccess(const FString& Name);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void OnInviteError(const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    void OnAction(const APlayerController* Sender, const FString& Action, const FString& Parameter);
    
    UFUNCTION(BlueprintCallable)
    UPanelWidget* GetOnlineList();
    
    UFUNCTION(BlueprintCallable)
    UPanelWidget* GetOfflineList();
    
};

