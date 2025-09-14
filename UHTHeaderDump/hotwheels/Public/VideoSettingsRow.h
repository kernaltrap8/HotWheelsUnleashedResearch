#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "VideoSettingsBaseStruct.h"
#include "VideoSettingsRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FVideoSettingsRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVideoSettingsBaseStruct> Values;
    
    FVideoSettingsRow();
};

