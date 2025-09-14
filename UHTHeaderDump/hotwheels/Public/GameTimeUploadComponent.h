#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionTimeUploadComponent -FallbackName=IgnitionTimeUploadComponent
#include "GameTimeUploadComponent.generated.h"

class UCustomTrackRemoteDataManager;
class UIgnitionLeaderboard;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameTimeUploadComponent : public UIgnitionTimeUploadComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableAutoUpload;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxTries;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RetryRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomTrackRemoteDataManager* TracksRemoteDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionLeaderboard* CrossplayLeaderboard;
    
public:
    UGameTimeUploadComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnUGCTrackGhostUploadEnded(int32 InErrorCode, const FBPDelegateHandle& InCallId);
    
};

