#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionActorCustomizationData.h"
#include "IgnitionCustomizationTransaction.generated.h"

UCLASS(Blueprintable)
class UIgnitionCustomizationTransaction : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionActorCustomizationData> CustomizationDataToLoad;
    
public:
    UIgnitionCustomizationTransaction();

};

