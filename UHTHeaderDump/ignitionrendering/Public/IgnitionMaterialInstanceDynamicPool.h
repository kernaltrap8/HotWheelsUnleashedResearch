#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionMaterialInstanceDynamicPool.generated.h"

class UMaterialInstanceDynamic;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionMaterialInstanceDynamicPool : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstanceDynamic*> FreePool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstanceDynamic*> Pool;
    
public:
    UIgnitionMaterialInstanceDynamicPool();

};

