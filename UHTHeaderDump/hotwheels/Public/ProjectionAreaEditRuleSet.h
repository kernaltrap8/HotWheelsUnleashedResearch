#pragma once
#include "CoreMinimal.h"
#include "ProjectionAreaEditRuleSet.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FProjectionAreaEditRuleSet {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanChangeColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanChangeAreaMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanChangeStickerMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanPrintDecals;
    
    FProjectionAreaEditRuleSet();
};

