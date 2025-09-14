#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
#include "IgnitionCodingStandardBlueprintVarGroup.h"
#include "IgnitionCodingStandardExampleComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UIgnitionCodingStandardExampleComponent : public USceneComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionCodingStandardBlueprintVarGroup BlueprintGroup;
    
public:
    UIgnitionCodingStandardExampleComponent(const FObjectInitializer& ObjectInitializer);

};

