#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "Templates/SubclassOf.h"
#include "SceneManagerCustomizationInitCondition.generated.h"

class UGameSpecificOverlay;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API USceneManagerCustomizationInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SubjectActorTagToHide;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameSpecificOverlay> LoadingOverlayClass;
    
public:
    USceneManagerCustomizationInitCondition();

};

