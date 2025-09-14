#pragma once
#include "CoreMinimal.h"
#include "BaseOptionsFsmStateBehaviour.h"
#include "AudioOptionsFsmStateBehaviour.generated.h"

class UPlayerProfile;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UAudioOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayerProfile* PlayerProfile;
    
public:
    UAudioOptionsFsmStateBehaviour();

};

