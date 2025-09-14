#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "SwitchConfiguration.generated.h"

class UItemModel;

USTRUCT(BlueprintType)
struct IGNITIONUMG_API FSwitchConfiguration : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> Elements;
    
    FSwitchConfiguration();
};

