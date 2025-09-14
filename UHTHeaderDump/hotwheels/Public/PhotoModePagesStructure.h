#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "PhotoModeOption.h"
#include "PhotoModePagesStructure.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FPhotoModePagesStructure : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FPhotoModeOption> ContextOptions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* TagButtomImage;
    
    FPhotoModePagesStructure();
};

