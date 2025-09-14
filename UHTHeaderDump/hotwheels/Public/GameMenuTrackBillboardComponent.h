#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=MaterialBillboardComponent -FallbackName=MaterialBillboardComponent
#include "GameMenuTrackBillboardComponent.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UGameMenuTrackBillboardComponent : public UMaterialBillboardComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FixedBoundsRadius;
    
    UGameMenuTrackBillboardComponent(const FObjectInitializer& ObjectInitializer);

};

