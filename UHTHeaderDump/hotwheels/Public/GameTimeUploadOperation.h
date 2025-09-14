#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionTimeUploadOperation -FallbackName=IgnitionTimeUploadOperation
#include "GameTimeUploadOperation.generated.h"

class UCustomTrackRemoteDataManager;
class UGameTimeUploadComponent;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameTimeUploadOperation : public UIgnitionTimeUploadOperation {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomTrackRemoteDataManager* CustomTrackRemoteDataManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameTimeUploadComponent* GameTimeUploadComponent;
    
public:
    UGameTimeUploadOperation();

private:
    UFUNCTION(BlueprintCallable)
    void OnUGCTrackGhostUploadEnded(int32 InErrorCode, const FBPDelegateHandle& InCallId);
    
};

