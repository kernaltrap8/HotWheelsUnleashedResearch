#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "CustomTrackBrowseInitCondition.generated.h"

class ALobbyPlayerController;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCustomTrackBrowseInitCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSynchConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ALobbyPlayerController* LobbyPlayerController;
    
public:
    UCustomTrackBrowseInitCondition();

};

