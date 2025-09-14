#pragma once
#include "CoreMinimal.h"
#include "GameGameplayCompetition.h"
#include "AutoSetupGameplayCompetition.generated.h"

UCLASS(Blueprintable, Config=Game)
class HOTWHEELS_API AAutoSetupGameplayCompetition : public AGameGameplayCompetition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxCompetitors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinAIRarityAllowed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxAIRarityAllowed;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> OverrideVehicles;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceHumansInLastPositions;
    
public:
    AAutoSetupGameplayCompetition(const FObjectInitializer& ObjectInitializer);

};

