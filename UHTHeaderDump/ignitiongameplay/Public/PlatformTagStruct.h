#pragma once
#include "CoreMinimal.h"
#include "PlatformTagStruct.generated.h"

USTRUCT(BlueprintType)
struct FPlatformTagStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> Tags;
    
    IGNITIONGAMEPLAY_API FPlatformTagStruct();
};

