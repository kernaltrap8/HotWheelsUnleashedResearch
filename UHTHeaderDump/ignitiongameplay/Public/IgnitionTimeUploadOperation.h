#pragma once
#include "CoreMinimal.h"
#include "IgnitionLoginOperation.h"
#include "IgnitionTimeUploadOperation.generated.h"

class UIgnitionTimeUploadComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionTimeUploadOperation : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTimeUploadComponent* TimeUploadComponent;
    
public:
    UIgnitionTimeUploadOperation();

};

