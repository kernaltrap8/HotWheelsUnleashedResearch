#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ECollisionChannel -FallbackName=ECollisionChannel
#include "IgnitionPathBaseModule.h"
#include "IgnitionPathCollisions.generated.h"

UCLASS(Blueprintable)
class IGNITIONPATH_API UIgnitionPathCollisions : public UIgnitionPathBaseModule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ECollisionChannel> CameraCollisionChannel;
    
    UIgnitionPathCollisions();

};

