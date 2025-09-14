#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "EProjectionEditorAreaToEdit.h"
#include "ProjectionAreaEditRuleSet.h"
#include "ProjectionEditorAreaConfig.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UProjectionEditorAreaConfig : public UDataAsset {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EProjectionEditorAreaToEdit, FProjectionAreaEditRuleSet> EditRulesForArea;
    
public:
    UProjectionEditorAreaConfig();

};

