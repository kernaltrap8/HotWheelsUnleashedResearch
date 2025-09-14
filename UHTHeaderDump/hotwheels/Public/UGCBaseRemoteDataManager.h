#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionRemoteGameDataManager -FallbackName=IgnitionRemoteGameDataManager
#include "UGCBaseRemoteDataManager.generated.h"

UCLASS(Abstract, Blueprintable)
class HOTWHEELS_API UUGCBaseRemoteDataManager : public UIgnitionRemoteGameDataManager {
    GENERATED_BODY()
public:
    UUGCBaseRemoteDataManager();

protected:
    UFUNCTION(BlueprintCallable)
    void OnFileRemoved(int32 StatusCodeResponse, const FString& RemovedFile);
    
};

