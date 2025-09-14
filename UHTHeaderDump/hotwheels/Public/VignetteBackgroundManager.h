#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=LocalPlayerSubsystem -FallbackName=LocalPlayerSubsystem
#include "VignetteBackgroundManager.generated.h"

class UIgnitionBackground;

UCLASS(Blueprintable)
class HOTWHEELS_API UVignetteBackgroundManager : public ULocalPlayerSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionBackground* Background;
    
public:
    UVignetteBackgroundManager();

};

