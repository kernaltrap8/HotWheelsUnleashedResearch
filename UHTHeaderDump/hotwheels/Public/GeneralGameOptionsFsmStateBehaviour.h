#pragma once
#include "CoreMinimal.h"
#include "BaseOptionsFsmStateBehaviour.h"
#include "GeneralGameOptionsFsmStateBehaviour.generated.h"

class UCompetitionDataComponent;
class UPlayerProfile;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGeneralGameOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayerProfile* PlayerProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCompetitionDataComponent* DataComponent;
    
public:
    UGeneralGameOptionsFsmStateBehaviour();

};

