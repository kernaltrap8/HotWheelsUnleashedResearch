#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
#include "ServerCustomTracksHandlerComponent.generated.h"

class UObject;
class UServerCustomTracksHandlerComponent;
class UUGCQueryType;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UServerCustomTracksHandlerComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UUGCQueryType*> UGCQueries;
    
public:
    UServerCustomTracksHandlerComponent(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnBrowseReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InBrowsedIds, int32 InTotalNum, FBPDelegateHandle InCallId);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UServerCustomTracksHandlerComponent* GetServerCustomTracksHandlerComponent(const UObject* WorldContextObject);
    
};

