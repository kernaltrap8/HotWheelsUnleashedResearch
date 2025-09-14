#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "ActorFromDataTableInterface.h"
#include "ActorFromDataTable.generated.h"

class AActor;
class UDataTable;

UCLASS(Blueprintable)
class IGNITIONGRAPHICS_API UActorFromDataTable : public UObject, public IActorFromDataTableInterface {
    GENERATED_BODY()
public:
    UActorFromDataTable();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    TSoftClassPtr<AActor> GetActor(const UDataTable* ActorsDataTable, const FName& RowId) const;
    

    // Fix for true pure virtual functions not being implemented
};

