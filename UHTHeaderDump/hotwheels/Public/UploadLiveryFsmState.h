#pragma once
#include "CoreMinimal.h"
#include "UploadItemFsmState.h"
#include "UploadLiveryFsmState.generated.h"

class UProjectionEditorLocalProjectsManager;

UCLASS(Blueprintable)
class HOTWHEELS_API UUploadLiveryFsmState : public UUploadItemFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionEditorLocalProjectsManager* LiveryProjectsManager;
    
public:
    UUploadLiveryFsmState();

};

