#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "ENewElementType.h"
#include "NewElementTypesArray.h"
#include "NewElementsCollection.h"
#include "NewElementsManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UNewElementsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FNewElementTypesArray> ButtonIDToNewElementTypesMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ENewElementType, FNewElementsCollection> NewElementsCollection;
    
public:
    UNewElementsManager();

    UFUNCTION(BlueprintCallable)
    void SanitizeNewRacingSeasonDLCElements(int32 RacingSeasonNumber);
    
};

