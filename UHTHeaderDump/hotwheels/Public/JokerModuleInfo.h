#pragma once
#include "CoreMinimal.h"
#include "AvoidanceObjectInfo.h"
#include "JokerModuleInfo.generated.h"

class UJokerInfo;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew, HideDropdown)
class HOTWHEELS_API UJokerModuleInfo : public UAvoidanceObjectInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UJokerInfo* JokerInfoMain;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UJokerInfo* JokerInfoAlt;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UJokerInfo* CurrentJoker;
    
public:
    UJokerModuleInfo();

};

