#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "OnLoaderActorsObjectEndedDelegate.h"
#include "IgnitionAsyncTaskObject.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAsyncTaskObject : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLoaderActorsObjectEnded OnLoaderActorsObjectEnded;
    
    UIgnitionAsyncTaskObject();

};

