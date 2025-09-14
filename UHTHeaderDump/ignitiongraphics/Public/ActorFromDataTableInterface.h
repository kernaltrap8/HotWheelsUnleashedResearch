#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "ActorFromDataTableInterface.generated.h"

class AActor;
class UDataTable;

UINTERFACE(Blueprintable)
class IGNITIONGRAPHICS_API UActorFromDataTableInterface : public UInterface {
    GENERATED_BODY()
};

class IGNITIONGRAPHICS_API IActorFromDataTableInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TSoftClassPtr<AActor> GetActor(const UDataTable* ActorsDataTable, const FName& RowId) const;
    
};

