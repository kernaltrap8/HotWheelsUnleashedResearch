#pragma once
#include "CoreMinimal.h"
#include "IgnitionCutsceneSequenceActorGroupProvider.h"
#include "IgnitionTaggedCutsceneSequenceActorGroupProvider.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONRENDERING_API UIgnitionTaggedCutsceneSequenceActorGroupProvider : public UIgnitionCutsceneSequenceActorGroupProvider {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GroupName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ActorsTags;
    
public:
    UIgnitionTaggedCutsceneSequenceActorGroupProvider();

};

