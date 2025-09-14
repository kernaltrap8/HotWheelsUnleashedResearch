#pragma once
#include "CoreMinimal.h"
#include "OptionsData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGRAPHICS_API FOptionsData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Enabled;
    
    FOptionsData();
};

