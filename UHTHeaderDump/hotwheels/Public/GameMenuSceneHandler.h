#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "EGameMenuSceneManagerMode.h"
#include "GameMenuSceneHandler.generated.h"

UCLASS(Blueprintable, CollapseCategories, DefaultToInstanced, EditInlineNew)
class UGameMenuSceneHandler : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameMenuSceneManagerMode Mode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PlayerControllerIndex;
    
public:
    UGameMenuSceneHandler();

};

