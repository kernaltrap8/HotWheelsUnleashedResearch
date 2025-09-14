#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "InignitionSimpleAsyncDelegateDelegate.h"
#include "StreamHandleEntry.h"
#include "Templates/SubclassOf.h"
#include "IgnitionStreamHandlesCache.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable, Transient)
class IGNITIONGAMEPLAY_API UIgnitionStreamHandlesCache : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<AIgnitionVehiclePawn> PawnToSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 CacheSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MemoryThresholdMB;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FStreamHandleEntry> StreamHandles;
    
public:
    UIgnitionStreamHandlesCache();

    UFUNCTION(BlueprintCallable)
    bool LoadAsyncIgnitionVehicleClass(const TSubclassOf<AIgnitionVehiclePawn> VehiclePawnClass, const TSoftClassPtr<AIgnitionVehiclePawn> VehiclePawnAsset, FInignitionSimpleAsyncDelegate OnAssetLoaded);
    
    UFUNCTION(BlueprintCallable)
    void FlushCache();
    
    UFUNCTION(BlueprintCallable)
    void ClearCache();
    
};

