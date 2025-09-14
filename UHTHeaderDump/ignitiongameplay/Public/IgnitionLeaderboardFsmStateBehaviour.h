#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=IgnitionLeaderboardOperationDelegate__DelegateSignature -FallbackName=IgnitionLeaderboardOperationDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=EIgnitionDialogResponse -FallbackName=EIgnitionDialogResponse
#include "Templates/SubclassOf.h"
#include "IgnitionLeaderboardFsmStateBehaviour.generated.h"

class UIgnitionDialog;
class UIgnitionLeaderboard;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionLeaderboardFsmStateBehaviour : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionLeaderboard> LeaderboardClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionLeaderboard> FriendsLeaderboardClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> ErrorDialogClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GenericErrorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ErrorTransition;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLeaderboardOperationDelegate OnPageRetrievedDelegate;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionLeaderboard* Leaderboard;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* ErrorDialog;
    
public:
    UIgnitionLeaderboardFsmStateBehaviour();

    UFUNCTION(BlueprintCallable)
    void TopPage();
    
    UFUNCTION(BlueprintCallable)
    void SwitchLeaderboard();
    
    UFUNCTION(BlueprintCallable)
    void ShowErrorDialog(const FName& ErrorId);
    
    UFUNCTION(BlueprintCallable)
    void SetPleaseWaitVisibility(bool bIsVisible);
    
    UFUNCTION(BlueprintCallable)
    void SelectLeaderboard(const FString& LeaderboardId, bool bIsChallenge, bool bIsFriendLeaderboard);
    
    UFUNCTION(BlueprintCallable)
    void PlayerRow(const FBPUniqueNetId& UserId);
    
    UFUNCTION(BlueprintCallable)
    void PlayerPage();
    
    UFUNCTION(BlueprintCallable)
    void PageUp();
    
    UFUNCTION(BlueprintCallable)
    void PageDown();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnPageRetrieved(bool bSuccess);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFriendLeaderboard() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleErrorResponse(EIgnitionDialogResponse Response);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionLeaderboard* GetLeaderboard() const;
    
};

