#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "Texture2DKeyRow.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FTexture2DKeyRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> Texture;
    
    FTexture2DKeyRow();
};

