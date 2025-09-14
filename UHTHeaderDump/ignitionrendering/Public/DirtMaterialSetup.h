#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EmptyDataAsset -FallbackName=EmptyDataAsset
#include "MaterialToMerge.h"
#include "DirtMaterialSetup.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UDirtMaterialSetup : public UEmptyDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMaterialToMerge> MaterialsToMerge;
    
    UDirtMaterialSetup();

};

