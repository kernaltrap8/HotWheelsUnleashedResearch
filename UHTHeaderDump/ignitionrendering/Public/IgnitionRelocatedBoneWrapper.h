#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationExportable -FallbackName=IgnitionCustomizationExportable
#include "IgnitionRelocatedBoneWrapper.generated.h"

class USceneComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionRelocatedBoneWrapper : public UIgnitionCustomizationExportable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* Component;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BoneName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTransform BoneTransform;
    
    UIgnitionRelocatedBoneWrapper();

};

