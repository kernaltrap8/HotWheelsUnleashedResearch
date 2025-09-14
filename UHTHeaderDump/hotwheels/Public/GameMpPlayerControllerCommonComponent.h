#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MpPlayerControllerCommonComponent -FallbackName=MpPlayerControllerCommonComponent
#include "GameMpPlayerControllerCommonComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameMpPlayerControllerCommonComponent : public UMpPlayerControllerCommonComponent {
    GENERATED_BODY()
public:
    UGameMpPlayerControllerCommonComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendReleasedTrackDLCs(const TArray<FName>& InReleasedEnviroments);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void SendPlayerAlone();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendForceStartTimer();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveUGCBlocked(const FString& ErrorCode);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveServerDownloadTrackFailure(const FString& ErrorCode);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveClientDownloadTrackFailure(const FString& ErrorCode);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveClientDownloadTrackBlocked(const FString& ErrorCode);
    
};

