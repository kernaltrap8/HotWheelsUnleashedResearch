#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "OnNotificationCommitCompletedDynamicDelegate.h"
#include "OnNotificationFetchedDynamicDelegate.h"
#include "OnNotificationSentDynamicDelegate.h"
#include "MileNetNotificationService.generated.h"

class UMileNetNotification;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UMileNetNotificationService : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnNotificationSentDynamic OnNotificationSent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnNotificationFetchedDynamic OnNotificationFetched;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnNotificationCommitCompletedDynamic OnNotificationCommitted;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMileNetNotification*> Notifications;
    
public:
    UMileNetNotificationService();

    UFUNCTION(BlueprintCallable)
    void SendNotification(TArray<UMileNetNotification*> NewNotifications);
    
    UFUNCTION(BlueprintCallable)
    void GetNotifications(TArray<UMileNetNotification*>& OutNotifications);
    
    UFUNCTION(BlueprintCallable)
    void FetchNotification();
    
    UFUNCTION(BlueprintCallable)
    void CommitNotificationsAsReceived(TArray<UMileNetNotification*>& NewNotifications);
    
    UFUNCTION(BlueprintCallable)
    void CommitNotificationIdsAsReceived(TArray<FString>& NewNotifications);
    
};

