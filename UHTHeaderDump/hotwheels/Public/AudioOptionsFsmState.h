#pragma once
#include "CoreMinimal.h"
#include "BaseOptionsFsmState.h"
#include "AudioOptionsFsmState.generated.h"

class UBaseOptionsPage;

UCLASS(Blueprintable)
class UAudioOptionsFsmState : public UBaseOptionsFsmState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBaseOptionsPage* AudioOptionsPage;
    
public:
    UAudioOptionsFsmState();

};

