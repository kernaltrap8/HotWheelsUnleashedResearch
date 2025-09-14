#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "TracksManager.generated.h"

UCLASS(Blueprintable, Config=Game)
class HOTWHEELS_API UTracksManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAutomaticTracksNameGenerationEnabled;
    
public:
    UTracksManager();

};

