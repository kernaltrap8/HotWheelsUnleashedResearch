#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoginOperation -FallbackName=IgnitionLoginOperation
#include "OnlineSyncMilenetDataOperation.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOnlineSyncMilenetDataOperation : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bStartAlways;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxAllowedCachedTime;
    
    UOnlineSyncMilenetDataOperation();

private:
    UFUNCTION(BlueprintCallable)
    void OnDownloadCompleted(const bool bWasSuccessfull);
    
};

