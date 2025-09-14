#pragma once
#include "CoreMinimal.h"
#include "UGCBaseRemoteDataManager.h"
#include "CustomTrackRemoteDataManager.generated.h"

UCLASS(Blueprintable, Config=Engine)
class HOTWHEELS_API UCustomTrackRemoteDataManager : public UUGCBaseRemoteDataManager {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString UGCTrackScoreConfigurationKey;
    
public:
    UCustomTrackRemoteDataManager();

};

