#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "Templates/SubclassOf.h"
#include "ChallengesLibrary.generated.h"

class UChallengeDescriptor;
class UObject;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UChallengesLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UChallengesLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetupChallengeStruct(UObject* WorldContextObject, TSubclassOf<UChallengeDescriptor> i_ChallengeType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void RefreshPreviousChallenges(UObject* WorldContextObject, bool bForceRefresh);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void RefreshCurrentChallenges(UObject* WorldContextObject, bool bForceRefresh);
    
};

