#pragma once
#include "CoreMinimal.h"
#include "GameActivityOnlineData.generated.h"

class UGameActivityStat;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FGameActivityOnlineData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ActivityID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UGameActivityStat*> Stats;
    
    FGameActivityOnlineData();
};

