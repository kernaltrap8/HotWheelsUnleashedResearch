#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=LocalDLCInfoRetriever -FallbackName=LocalDLCInfoRetriever
#include "LocalDLCInfoRetrieverFromDB.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IGNITIONGAMEPLAY_API ULocalDLCInfoRetrieverFromDB : public ULocalDLCInfoRetriever {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Query;
    
    ULocalDLCInfoRetrieverFromDB();

};

