#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "Templates/SubclassOf.h"
#include "ClientLoadingPageInitCondition.generated.h"

class UIgnitionPage;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UClientLoadingPageInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPage> LoadingPageClass;
    
public:
    UClientLoadingPageInitCondition();

};

