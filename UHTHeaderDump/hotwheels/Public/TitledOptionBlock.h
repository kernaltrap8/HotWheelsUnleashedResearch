#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "TitledOptionBlock.generated.h"

class UGameSpecificButtonUserWidget;
class UIgnitionWidget;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTitledOptionBlock {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BlockName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionWidget> SeparatorWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HeaderLabelID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameSpecificButtonUserWidget> HeaderWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> OptionsList;
    
    FTitledOptionBlock();
};

