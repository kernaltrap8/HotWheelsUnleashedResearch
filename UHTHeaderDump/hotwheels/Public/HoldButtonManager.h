#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "OnHoldProgressChangedDelegateDelegate.h"
#include "OnHoldStartedDelegateDelegate.h"
#include "OnOnHoldAcceptedDelegateDelegate.h"
#include "OnOnHoldClearedDelegateDelegate.h"
#include "HoldButtonManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UHoldButtonManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHoldStartedDelegate OnHoldStarted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOnHoldAcceptedDelegate OnHoldAccepted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOnHoldClearedDelegate OnHoldCleared;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHoldProgressChangedDelegate OnHoldProgressChanged;
    
    UHoldButtonManager();

};

