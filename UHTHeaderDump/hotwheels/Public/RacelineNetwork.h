#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "RacelineNetworkEntry.h"
#include "RacelineNetwork.generated.h"

UCLASS(Blueprintable)
class URacelineNetwork : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FRacelineNetworkEntry> Entries;
    
public:
    URacelineNetwork();

};

