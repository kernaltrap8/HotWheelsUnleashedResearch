#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "OnlineFinishRacePage.generated.h"

class UDynamicImage;
class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOnlineFinishRacePage : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2D*> PositionImages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDynamicImage* OnlineNumberImage;
    
public:
    UOnlineFinishRacePage();

};

