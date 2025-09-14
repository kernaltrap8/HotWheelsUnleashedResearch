#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=LocalDLCInfoRetriever -FallbackName=LocalDLCInfoRetriever
#include "DLCInfoFromIni.h"
#include "LocalDLCInfoRetrieverFromIni.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONGAMEPLAY_API ULocalDLCInfoRetrieverFromIni : public ULocalDLCInfoRetriever {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDLCInfoFromIni> DLCInfoList;
    
public:
    ULocalDLCInfoRetrieverFromIni();

};

