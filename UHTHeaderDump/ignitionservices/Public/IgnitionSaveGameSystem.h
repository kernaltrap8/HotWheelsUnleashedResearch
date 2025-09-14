#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "DeleteGameInSlotDelegateDelegate.h"
#include "DoesSaveGameExistDelegateDelegate.h"
#include "LoadGameFromSlotDelegateDelegate.h"
#include "SaveGameToSlotDelegateDelegate.h"
#include "IgnitionSaveGameSystem.generated.h"

class UIgnitionSaveGame;
class UWorld;

UCLASS(Blueprintable)
class IGNITIONSERVICES_API UIgnitionSaveGameSystem : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionSaveGameSystem();

    UFUNCTION(BlueprintCallable)
    static void SaveGameToSlot(UIgnitionSaveGame* SaveGameObject, const FString& SlotName, const int32 UserIndex, bool bAsyncSerialize, const FSaveGameToSlotDelegate& InDelegate);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadGameFromSlot(UWorld* World, const FString& SlotName, const int32 UserIndex, const FLoadGameFromSlotDelegate& InDelegate);
    
    UFUNCTION(BlueprintCallable)
    static bool DoesSaveGameExist(const FString& SlotName, const int32 UserIndex, const FDoesSaveGameExistDelegate& InDelegate);
    
    UFUNCTION(BlueprintCallable)
    static bool DeleteGameInSlot(const FString& SlotName, const int32 UserIndex, const FDeleteGameInSlotDelegate& InDelegate);
    
};

