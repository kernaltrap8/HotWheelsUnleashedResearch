#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=EBPConnectionStatus -FallbackName=EBPConnectionStatus
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "LeaderboardFsmState.generated.h"

class UIgnitionButtonUserWidget;
class UIgnitionLeaderboardFsmStateBehaviour;
class ULeaderboardPage;
class UProfileOptionsBinderFsmStateBehaviour;
class UProfileOptionsFsmStateBehaviour;

UCLASS(Blueprintable)
class HOTWHEELS_API ULeaderboardFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULeaderboardPage> LeaderboardPageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> NavBarButtonList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> EmptyLeaderboardNavBarButtonList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OpenProfileButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ChangeFriendsButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ResetPositionButtonId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULeaderboardPage* LeaderboardPage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLeaderboardFsmStateBehaviour* LeaderboardBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProfileOptionsBinderFsmStateBehaviour* ProfileOptionsBinderBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProfileOptionsFsmStateBehaviour* ProfileOptionsBehaviour;
    
public:
    ULeaderboardFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void OnUpdateLeaderboardRetrieved(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void OnRightPage(UIgnitionButtonUserWidget* InButton);
    
    UFUNCTION(BlueprintCallable)
    void OnOpenLeaderboardRetrieved(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void OnNavBarButtonInteraction(const FName& InButtonId);
    
    UFUNCTION(BlueprintCallable)
    void OnLeftPage(UIgnitionButtonUserWidget* InButton);
    
    UFUNCTION(BlueprintCallable)
    void OnConnectionStatusChanged(const FString& InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus);
    
};

