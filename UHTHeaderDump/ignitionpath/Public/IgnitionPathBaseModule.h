#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionPathBaseModule.generated.h"

class UTrackEditorComponent;

UCLASS(Blueprintable)
class IGNITIONPATH_API UIgnitionPathBaseModule : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTrackEditorComponent* TrackEditorComponent;
    
public:
    UIgnitionPathBaseModule();

};

