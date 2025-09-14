#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "Templates/SubclassOf.h"
#include "GameUnloadLevelsInitializationCondition.generated.h"

class UIgnitionUnloadStreamableLevelsFsmStateBehavior;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameUnloadLevelsInitializationCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionUnloadStreamableLevelsFsmStateBehavior> StreamableLevelsBehaviorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> LevelsToUnload;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionUnloadStreamableLevelsFsmStateBehavior* StreamableLevelsBehavior;
    
public:
    UGameUnloadLevelsInitializationCondition();

};

