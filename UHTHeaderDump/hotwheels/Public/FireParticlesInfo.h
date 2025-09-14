#pragma once
#include "CoreMinimal.h"
#include "EFireParticlesType.h"
#include "FireParticlesInfo.generated.h"

USTRUCT(BlueprintType)
struct FFireParticlesInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LifeTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFireParticlesType EFireParticlesType;
    
    HOTWHEELS_API FFireParticlesInfo();
};

