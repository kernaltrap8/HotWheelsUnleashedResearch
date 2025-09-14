#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "EEditorProjectType.h"
#include "Templates/SubclassOf.h"
#include "ProjectionEditorFsmContainerState.generated.h"

class AProjectionEditorFsmHelper;

UCLASS(Blueprintable)
class HOTWHEELS_API UProjectionEditorFsmContainerState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EEditorProjectType ProjectType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VehicleRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StickerRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AProjectionEditorFsmHelper> ProjectionEditorFsmHelperClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionEditorFsmHelper* EditorFsmHelper;
    
public:
    UProjectionEditorFsmContainerState();

};

