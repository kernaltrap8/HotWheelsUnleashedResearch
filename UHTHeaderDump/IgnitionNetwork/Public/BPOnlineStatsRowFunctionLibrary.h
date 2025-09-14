#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "BPOnlineStatsRow.h"
#include "BPUniqueNetId.h"
#include "BPOnlineStatsRowFunctionLibrary.generated.h"

class UBPVariant;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UBPOnlineStatsRowFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UBPOnlineStatsRowFunctionLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetRank(UPARAM(Ref) FBPOnlineStatsRow& reference);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UBPVariant* GetPlayerScore(UPARAM(Ref) FBPOnlineStatsRow& reference, const FName& StatName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetPlayerNickname(UPARAM(Ref) FBPOnlineStatsRow& reference);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FBPUniqueNetId GetPlayerId(UPARAM(Ref) FBPOnlineStatsRow& reference);
    
    UFUNCTION(BlueprintCallable)
    static FString GetAdditionalDataAsJson(UPARAM(Ref) FBPOnlineStatsRow& reference);
    
};

