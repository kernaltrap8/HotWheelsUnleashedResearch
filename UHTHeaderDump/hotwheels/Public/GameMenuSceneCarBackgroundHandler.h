#pragma once
#include "CoreMinimal.h"
#include "GameMenuSceneCarHandler.h"
#include "GameMenuSceneCarBackgroundHandler.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UGameMenuSceneCarBackgroundHandler : public UGameMenuSceneCarHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackgroundTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackgroundTextureParamName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BackroundLibraryName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* BackgroundMeshComponent;
    
public:
    UGameMenuSceneCarBackgroundHandler();

};

