#pragma once
#include "CoreMinimal.h"
#include "BlindBoxData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FBlindBoxData {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 NumBlindBoxesOpenedSinceLastReset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 NumOwnedBlindBoxes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 ProbabilityTier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TSet<FName> FoundVehiclesHistory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 NumTotBlindBoxesOpened;
    
public:
    FBlindBoxData();
};

