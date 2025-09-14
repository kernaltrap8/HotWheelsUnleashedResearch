#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionNumericConsoleVariable -FallbackName=IgnitionNumericConsoleVariable
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=RaceConfigurator -FallbackName=RaceConfigurator
#include "EEventType.h"
#include "RaceSelectionData.h"
#include "GameRaceConfigurator.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameRaceConfigurator : public URaceConfigurator {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EEventType EventType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceSelectionData RaceSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionNumericConsoleVariable> NumericVariables;
    
public:
    UGameRaceConfigurator();

};

