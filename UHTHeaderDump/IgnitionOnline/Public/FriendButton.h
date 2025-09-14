#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionButtonUserWidget -FallbackName=IgnitionButtonUserWidget
#include "FriendButton.generated.h"

class UIgnitionTextBlock;
class UImage;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONONLINE_API UFriendButton : public UIgnitionButtonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* PlayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* PlatformIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* FriendAvatar;
    
public:
    UFriendButton();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitializePlatformIcon(const FName& InPlatform);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetFriendName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FBPUniqueNetId GetFriendId() const;
    
};

