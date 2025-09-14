#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "SpiderVehicleWebGenerator.generated.h"

class USpiderVehicleWebGenerator;

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class USpiderVehicleWebGenerator : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USpiderVehicleWebGenerator* ConfigTemplate;
    
    USpiderVehicleWebGenerator();

};

