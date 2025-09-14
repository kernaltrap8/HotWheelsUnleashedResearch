#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionBufferedTexture2DArray.generated.h"

class UIgnitionTexture2DArray;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionBufferedTexture2DArray : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionTexture2DArray* ReadTextureArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionTexture2DArray* WriteTextureArray;
    
public:
    UIgnitionBufferedTexture2DArray();

};

