#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "VotingTrackTypeStruct.generated.h"

class UVotingTrackTypeStruct;

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class UVotingTrackTypeStruct : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasBackup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVotingTrackTypeStruct* Backup;
    
    UVotingTrackTypeStruct();

};

