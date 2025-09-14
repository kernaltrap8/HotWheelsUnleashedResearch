#pragma once
#include "CoreMinimal.h"
#include "AutoSetupGameplayCompetition.h"
#include "CareerTimeAttackCompetition.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ACareerTimeAttackCompetition : public AAutoSetupGameplayCompetition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float GoldTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsGoldTimeAchieved;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsGoldTimeJustAchieved;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float SilverTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsSilverTimeAchieved;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsSilverTimeJustAchieved;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName CareerPadKey;
    
public:
    ACareerTimeAttackCompetition(const FObjectInitializer& ObjectInitializer);

};

