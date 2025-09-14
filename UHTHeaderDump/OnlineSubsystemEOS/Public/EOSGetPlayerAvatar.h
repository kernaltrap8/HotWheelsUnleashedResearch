#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintAsyncActionBase -FallbackName=BlueprintAsyncActionBase
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=UniqueNetIdRepl -FallbackName=UniqueNetIdRepl
#include "EOSGetPlayerAvatarCompletePinDelegate.h"
#include "EOSGetPlayerAvatar.generated.h"

class UEOSGetPlayerAvatar;
class UObject;
class UTexture2D;

UCLASS(Blueprintable)
class ONLINESUBSYSTEMEOS_API UEOSGetPlayerAvatar : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEOSGetPlayerAvatarCompletePin OnComplete;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* WorldContextObject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUniqueNetIdRepl UserId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* DefaultAvatar;
    
public:
    UEOSGetPlayerAvatar();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UEOSGetPlayerAvatar* GetPlayerAvatar(const UObject* NewWorldContextObject, const FUniqueNetIdRepl& NewUserId, UTexture2D* NewDefaultAvatar);
    
};

