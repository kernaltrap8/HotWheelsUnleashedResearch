#pragma once
#include "CoreMinimal.h"
#include "GameSpecificButtonSetup.h"
#include "Templates/SubclassOf.h"
#include "ButtonsListElementSetup.generated.h"

class UGameSpecificButtonUserWidget;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FButtonsListElementSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameSpecificButtonSetup ButtonProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameSpecificButtonUserWidget> ButtonClassOverride;
    
    FButtonsListElementSetup();
};

