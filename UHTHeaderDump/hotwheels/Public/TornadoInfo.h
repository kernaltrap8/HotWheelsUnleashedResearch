#pragma once
#include "CoreMinimal.h"
#include "SpecialObjectInfo.h"
#include "TornadoInfo.generated.h"

class ATornadoActor;
class USceneComponent;

UCLASS(Blueprintable, EditInlineNew, HideDropdown)
class HOTWHEELS_API UTornadoInfo : public USpecialObjectInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TornadoWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATornadoActor* Tornado;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* TornadoCompo;
    
public:
    UTornadoInfo();

};

