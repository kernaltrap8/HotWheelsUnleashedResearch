#pragma once
#include "CoreMinimal.h"
#include "GameMenuSceneSubjectHandler.h"
#include "GameMenuSceneFadeSubjectHandler.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UGameMenuSceneFadeSubjectHandler : public UGameMenuSceneSubjectHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PopOutTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartLoadEventDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EndLoadEventDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PopInTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WaitTime;
    
public:
    UGameMenuSceneFadeSubjectHandler();

};

