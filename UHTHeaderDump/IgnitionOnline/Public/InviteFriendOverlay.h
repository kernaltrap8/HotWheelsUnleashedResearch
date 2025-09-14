#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionDialog -FallbackName=IgnitionDialog
#include "Templates/SubclassOf.h"
#include "InviteFriendOverlay.generated.h"

class UFriendButton;
class UIgnitionButtonUserWidget;
class UPanelWidget;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONONLINE_API UInviteFriendOverlay : public UIgnitionDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidget* PleaseWait;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* PlayerScrollBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* OfflinePlayerScrollBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool NativeSubsystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShowOnlyOnlineFriends;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TargetSubsystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UFriendButton> FriendButtonType;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UFriendButton*> FriendButtons;
    
public:
    UInviteFriendOverlay();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowError(uint8 Error);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInviteSent(const FBPUniqueNetId& InvitedFriend, const FString& FriendName, bool bIsSuccessful);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFriendsRetrieved();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HandleFriendSelected(UIgnitionButtonUserWidget* Button);
    
};

