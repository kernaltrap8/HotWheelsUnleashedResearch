#pragma once
#include "CoreMinimal.h"
#include "IgnitionLoadOptimizationHelper.generated.h"

class UObject;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionLoadOptimizationHelper {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<UObject>> AlwaysKeepAssets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UObject> ConditionalDestination;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UObject>> ConditionalKeepAssets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UObject*> AlwaysKeepObjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UObject*> ConditionalKeepObjects;
    
public:
    FIgnitionLoadOptimizationHelper();
};

