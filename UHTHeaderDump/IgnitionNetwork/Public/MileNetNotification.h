#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=DateTime -FallbackName=DateTime
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "MileNetNotification.generated.h"

class UBPVariant;
class UMileNetNotification;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UMileNetNotification : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString Sender;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString receiver;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FDateTime Date;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 SecondsToLive;
    
public:
    UMileNetNotification();

    UFUNCTION(BlueprintCallable)
    void setTimeToLive(int32 TTL);
    
    UFUNCTION(BlueprintCallable)
    void setReceiverId(const FString& InId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 getTimeToLive();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString getSenderId();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString getReceiverId();
    
    UFUNCTION(BlueprintCallable)
    void GetProperty(const FString& InJsonName, UBPVariant* oValue);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetId();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FDateTime getDate();
    
    UFUNCTION(BlueprintCallable)
    void GetArrayProperty(const FString& InJsonName, TArray<UBPVariant*>& oValue);
    
    UFUNCTION(BlueprintCallable)
    static UMileNetNotification* generateMileNetNotification(UObject* OwnerObject, const FString& NewReceiver, UObject* Notification, int32 timeToLive);
    
};

