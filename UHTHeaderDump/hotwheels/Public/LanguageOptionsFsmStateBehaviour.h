#pragma once
#include "CoreMinimal.h"
#include "BaseOptionsFsmStateBehaviour.h"
#include "Templates/SubclassOf.h"
#include "LanguageOptionsFsmStateBehaviour.generated.h"

class UIgnitionDialog;
class UPlayerProfile;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API ULanguageOptionsFsmStateBehaviour : public UBaseOptionsFsmStateBehaviour {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionDialog> PleaseWaitDialogClass;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayerProfile* PlayerProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionDialog* PleaseWaitDialog;
    
public:
    ULanguageOptionsFsmStateBehaviour();

};

