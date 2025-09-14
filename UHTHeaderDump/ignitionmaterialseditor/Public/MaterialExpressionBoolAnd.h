#pragma once
#include "CoreMinimal.h"
#include "MaterialExpressionBoolOperator.h"
#include "MaterialExpressionBoolAnd.generated.h"

UCLASS(Abstract, Blueprintable, CollapseCategories)
class UMaterialExpressionBoolAnd : public UMaterialExpressionBoolOperator {
    GENERATED_BODY()
public:
    UMaterialExpressionBoolAnd();

};

