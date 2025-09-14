#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
#include "IgnitionPairingHandler.h"
#include "OnActiveInputDeviceChangedDelegate.h"
#include "OnDeviceDisconnectedDelegate.h"
#include "OnDeviceReconnectedDelegate.h"
#include "OnDeviceReconnectionCanceledDelegate.h"
#include "OnQuitGameEventDelegate.h"
#include "IgnitionInputSystem.generated.h"

class UEnum;
class UIgnitionInputSystem;
class UIgnitionSystemDialog;

UCLASS(Blueprintable, Config=Game)
class IGNITIONGAMEPLAY_API UIgnitionInputSystem : public UObject, public IIgnitionPairingHandler {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDeviceReconnected DeviceReconnectedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDeviceDisconnected DeviceDisconnectedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDeviceReconnectionCanceled DeviceReconnectionCanceledDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnActiveInputDeviceChanged InputDeviceChangedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnQuitGameEvent OnQuitRequestedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnQuitGameEvent OnQuitAbortedDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SecondsSinceLastInput;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionSystemDialog* SystemDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UEnum* StateEnumInfo;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseSystemDialogForSplitscreenPairing;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableSingleStickSplitscreen;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ProfileNameParam;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString InvitationPendingID;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString NoProfileTextID;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString UnpairedID;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SplitscreenControllerLostID;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SplitScreenSelectSecondaryID;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableMouseOnKeyboardEvent;
    
public:
    UIgnitionInputSystem();

    UFUNCTION(BlueprintCallable)
    void SetKeyboardForFirstPlayer();
    
    UFUNCTION(BlueprintCallable)
    void SelectControllerForSecondPlayer();
    
    UFUNCTION(BlueprintCallable)
    void SelectControllerForInvitedUser(const FBPUniqueNetId& invitedUserId);
    
    UFUNCTION(BlueprintCallable)
    void SelectControllerForFirstPlayer();
    
    UFUNCTION(BlueprintCallable)
    void ResetControllers();
    
    UFUNCTION(BlueprintCallable)
    void ResetController(int32 PlayerIndex);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnInviteAccepted(FBPUniqueNetId InvitedUser);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocalPlayerAssigned(int32 localPlayerIndex) const;
    
    UFUNCTION(BlueprintCallable)
    void HandleQuitRequest();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumAssignedPlayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UIgnitionInputSystem* GetInstance(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void ChangeUserForFirstPlayer();
    
    UFUNCTION(BlueprintCallable)
    void AbortQuitRequest();
    

    // Fix for true pure virtual functions not being implemented
};

