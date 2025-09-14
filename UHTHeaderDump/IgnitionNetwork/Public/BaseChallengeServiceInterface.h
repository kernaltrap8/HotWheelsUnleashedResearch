#pragma once
#include "CoreMinimal.h"
#include "ChallengeServiceInterface.h"
#include "BaseChallengeServiceInterface.generated.h"

class UChallengeDescriptor;

UCLASS(Blueprintable, Config=Game)
class UBaseChallengeServiceInterface : public UChallengeServiceInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UChallengeDescriptor*> m_Challenges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UChallengeDescriptor*> m_CurrentChallenges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UChallengeDescriptor*> m_PreviousChallenges;
    
public:
    UBaseChallengeServiceInterface();

};

