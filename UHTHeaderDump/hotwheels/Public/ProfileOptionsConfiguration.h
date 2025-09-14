#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ProfileOptionsConfiguration.generated.h"

class APlayerState;

UCLASS(Blueprintable)
class HOTWHEELS_API UProfileOptionsConfiguration : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerState* SelectedPlayerState;
    
public:
    UProfileOptionsConfiguration();

};

