#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "Templates/SubclassOf.h"
#include "GameObjectPoolInitCondition.generated.h"

class AGameObjectPool;

UCLASS(Blueprintable, EditInlineNew)
class UGameObjectPoolInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AGameObjectPool>> Pools;
    
public:
    UGameObjectPoolInitCondition();

};

