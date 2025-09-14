#pragma once
#include "CoreMinimal.h"
#include "SpecialObjectInfo.h"
#include "WreckingBallInfo.generated.h"

class AWreckingBallActor;
class USceneComponent;

UCLASS(Blueprintable, EditInlineNew, HideDropdown)
class HOTWHEELS_API UWreckingBallInfo : public USpecialObjectInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WreckingBallWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AWreckingBallActor* WreckingBall;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* WreckingBallCompo;
    
public:
    UWreckingBallInfo();

};

