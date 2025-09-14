#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionRemoteFileHeader -FallbackName=IgnitionRemoteFileHeader
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoginOperation -FallbackName=IgnitionLoginOperation
#include "CheckBannedUGCsFSMState.generated.h"

class UCustomTrackRemoteDataManager;
class ULiveryRemoteGameDataManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCheckBannedUGCsFSMState : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULiveryRemoteGameDataManager* LiveryManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomTrackRemoteDataManager* CustomTrackManager;
    
public:
    UCheckBannedUGCsFSMState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnFilesUpdated(int32 StatusCodeResponse, const TArray<FString>& UpdatedFiles, const TArray<FString>& NotUpdatedFiles, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnFilesRemoved(int32 StatusCodeResponse, const TArray<FIgnitionRemoteFileHeader>& RemovedFileHeaders, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnFilesContentUpdated(int32 StatusCodeResponse, const TArray<FString>& UpdatedFiles, const TArray<FString>& NotUpdatedFiles, FBPDelegateHandle CallId);
    
};

