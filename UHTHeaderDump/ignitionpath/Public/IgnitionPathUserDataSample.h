#pragma once
#include "CoreMinimal.h"
#include "IgnitionPathUserDataObject.h"
#include "IgnitionPathUserDataSample.generated.h"

UCLASS(Blueprintable)
class IGNITIONPATH_API UIgnitionPathUserDataSample : public UIgnitionPathUserDataObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Data0;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Data1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Data2;
    
public:
    UIgnitionPathUserDataSample();

};

