#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ReinfocementSession.generated.h"

class UExperiment;

UCLASS(Blueprintable)
class IGNITIONREINFORCETRAINING_API UReinfocementSession : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UExperiment*> Experiments;
    
public:
    UReinfocementSession();

};

