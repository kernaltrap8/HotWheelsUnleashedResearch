#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CommandList.h"
#include "TextureCommandManager.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONRENDERING_API UTextureCommandManager : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FCommandList> CommandQueue;
    
public:
    UTextureCommandManager();

};

