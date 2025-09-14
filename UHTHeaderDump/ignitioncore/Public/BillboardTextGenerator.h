#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "BillboardTextGenerator.generated.h"

class UMaterial;

UCLASS(Blueprintable)
class IGNITIONCORE_API UBillboardTextGenerator : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterial* TextMaterial;
    
public:
    UBillboardTextGenerator();

};

