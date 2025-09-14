#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "SpecialObjectDataWrapper.generated.h"

class AActor;

UCLASS(Blueprintable)
class HOTWHEELS_API USpecialObjectDataWrapper : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> Actors;
    
public:
    USpecialObjectDataWrapper();

};

