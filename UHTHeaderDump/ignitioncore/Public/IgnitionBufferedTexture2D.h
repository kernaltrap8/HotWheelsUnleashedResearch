#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionBufferedTexture2D.generated.h"

class UTexture2DDynamic;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionBufferedTexture2D : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2DDynamic* WriteTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2DDynamic* ReadTexture;
    
public:
    UIgnitionBufferedTexture2D();

};

