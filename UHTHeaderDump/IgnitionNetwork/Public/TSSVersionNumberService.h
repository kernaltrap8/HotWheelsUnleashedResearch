#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "TSSVersionNumberService.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONNETWORK_API UTSSVersionNumberService : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool _DownloadFromMileNet;
    
public:
    UTSSVersionNumberService();

};

