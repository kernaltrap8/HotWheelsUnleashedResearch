#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionTexture2DArray.generated.h"

class UTexture2DDynamic;

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionTexture2DArray : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2DDynamic*> Textures;
    
public:
    UIgnitionTexture2DArray();

};

