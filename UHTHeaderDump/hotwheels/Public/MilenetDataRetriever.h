#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "MilenetDataDownloaCompletedEventDelegate.h"
#include "MilenetDataRetriever.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UMilenetDataRetriever : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMilenetDataDownloaCompletedEvent OnMilenetDataDownloaCompleted;
    
    UMilenetDataRetriever();

protected:
    UFUNCTION(BlueprintCallable)
    void OnJSONFileDownloadCompleted(bool bWasSuccessful, const FString& Filename);
    
};

