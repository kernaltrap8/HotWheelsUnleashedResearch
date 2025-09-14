#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataTableRowHandle -FallbackName=DataTableRowHandle
#include "Templates/SubclassOf.h"
#include "SismicRiftPresetToWaveClassEntry.generated.h"

class AGameActorPool;

USTRUCT(BlueprintType)
struct FSismicRiftPresetToWaveClassEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle PRESET;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AGameActorPool> WavePoolClass;
    
    HOTWHEELS_API FSismicRiftPresetToWaveClassEntry();
};

