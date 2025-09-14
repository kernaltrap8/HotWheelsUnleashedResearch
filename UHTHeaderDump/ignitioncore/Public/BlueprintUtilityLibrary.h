#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Guid -FallbackName=Guid
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Matrix -FallbackName=Matrix
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "DelegateCompareIntegersDelegate.h"
#include "DelegateCompareObjectsDelegate.h"
#include "DelegateCompareVector2DDelegate.h"
#include "EBPCurveInterpMode.h"
#include "EBPCurveTangentMode.h"
#include "EValidityPins.h"
#include "IgnitionRegex.h"
#include "Templates/SubclassOf.h"
#include "BlueprintUtilityLibrary.generated.h"

class AActor;
class IInterface;
class UInterface;
class UActorComponent;
class UCurveFloat;
class UCurveLinearColor;
class UCurveVector;
class UFoliageType;
class UHierarchicalInstancedStaticMeshComponent;
class UInstancedStaticMeshComponent;
class ULightComponent;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMeshComponent;
class UObject;
class UPrimitiveComponent;
class USceneComponent;
class USkeletalMeshComponent;
class USkinnedMeshComponent;
class UStaticMesh;
class UTexture;

UCLASS(Blueprintable)
class IGNITIONCORE_API UBlueprintUtilityLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UBlueprintUtilityLibrary();

    UFUNCTION(BlueprintCallable)
    static TArray<UMaterialInterface*> UpdateMaterialsForComponent(UMeshComponent* MeshComponent, TArray<UMaterialInterface*> InMaterials);
    
    UFUNCTION(BlueprintCallable)
    static FMatrix TransformToMatrix(const FTransform& Transform);
    
    UFUNCTION(BlueprintCallable)
    static FMatrix TransformToInverseMatrixWithScale(const FTransform& Transform);
    
    UFUNCTION(BlueprintCallable)
    static void TakeScreenshot(const FString& InFilename, const bool bAddUniqueSuffix, const bool bUseMask);
    
    UFUNCTION(BlueprintCallable)
    static void StableSortVector2DArray(UPARAM(Ref) TArray<FVector2D>& Array, FDelegateCompareVector2D Comparator, const bool Reversed);
    
    UFUNCTION(BlueprintCallable)
    static void StableSortObjectArray(UPARAM(Ref) TArray<UObject*>& ObjectArray, FDelegateCompareObjects Comparator, const bool Reversed);
    
    UFUNCTION(BlueprintCallable)
    static void StableSortIntegerArray(UPARAM(Ref) TArray<int32>& Array, FDelegateCompareIntegers Comparator, const bool Reversed);
    
    UFUNCTION(BlueprintCallable)
    static AActor* SpawnAndSubtituteActor(AActor* ToSubstitute, const FTransform& Transform);
    
    UFUNCTION(BlueprintCallable)
    static void SortVector2DArray(UPARAM(Ref) TArray<FVector2D>& Array, FDelegateCompareVector2D Comparator, const bool Reversed);
    
    UFUNCTION(BlueprintCallable)
    static void SortObjectArray(UPARAM(Ref) TArray<UObject*>& ObjectArray, FDelegateCompareObjects Comparator, const bool Reversed);
    
    UFUNCTION(BlueprintCallable)
    static void SortIntegerArray(UPARAM(Ref) TArray<int32>& Array, FDelegateCompareIntegers Comparator, const bool Reversed);
    
    UFUNCTION(BlueprintCallable)
    static float SmoothStep(float A, float B, float X);
    
    UFUNCTION(BlueprintCallable)
    static bool SkeletalMeshComponent_GetSocketLocalTransform(const USkeletalMeshComponent* Mesh, FTransform& LocalTransform, FName SocketName);
    
    UFUNCTION(BlueprintCallable)
    static void SetMetaData(UObject* Object, const FName Key, const FString& Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetMeshMaxDepenetrationVelocity(UMeshComponent* MeshComponent, float MaxDepenetrationVelocity);
    
    UFUNCTION(BlueprintCallable)
    static void PrintStringEditor(const FString& inString, bool bPrintToScreen, bool bPrintToLog, bool bPrintToScreenAlways, FLinearColor TextColor, float Duration);
    
    UFUNCTION(BlueprintCallable)
    static void PrimitiveComponent_SetStartAwake(UPrimitiveComponent* PrimitiveComponent, bool StartAwake);
    
    UFUNCTION(BlueprintCallable)
    static TArray<UMaterialInterface*> PrimitiveComponent_GetMaterialsByRegex(UPrimitiveComponent* Component, FIgnitionRegex& Regex, bool bFullName);
    
    UFUNCTION(BlueprintCallable)
    static TArray<int32> PrimitiveComponent_GetMaterialIndexesByRegex(UPrimitiveComponent* Component, FIgnitionRegex& Regex, bool bFullName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UObject* NewObjectFromBlueprint(UObject* WorldContextObject, UClass* UC);
    
    UFUNCTION(BlueprintCallable)
    static FTransform MatrixToTransform(const FMatrix& Matrix);
    
    UFUNCTION(BlueprintCallable)
    static int32 MaterialInstanceDynamic_SetTextureByRegex(UMaterialInstanceDynamic* Material, FIgnitionRegex& Regex, UTexture* Texture);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void MakeIndependentSelectedFoliageInstaces(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static void LightComponent_SetSpecularScale(ULightComponent* LightComponent, float InSpecularScale);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsXSX();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsXBoxOne();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsWithEditor();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsSwitch();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsStadia();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPS5();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPS4();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsPIEInstance(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPC();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsLinux();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsGameOnly();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsEnhancedPlatform();
    
    UFUNCTION(BlueprintCallable)
    static void IgnitionRegex_SetPattern(UPARAM(Ref) FIgnitionRegex& InRegex, const FString& InPattern);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IgnitionRegex_Matches(UPARAM(Ref) FIgnitionRegex& InRegex, const FString& inString);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FIgnitionRegex IgnitionRegex_MakeRegex(const FString& InPattern);
    
    UFUNCTION(BlueprintCallable)
    static bool HasMetaData(UObject* Object, const FName Key);
    
    UFUNCTION(BlueprintCallable)
    static void GetSkinnedMeshComponentsTotalBounds(const TArray<USkinnedMeshComponent*>& Components, FVector& Origin, FVector& BoxExtent, const bool bUsePhysicsAssetBounds);
    
    UFUNCTION(BlueprintCallable)
    static FString GetObjectName(UObject* Object);
    
    UFUNCTION(BlueprintCallable)
    static FString GetMetaData(UObject* Object, const FName Key);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetMaxInt32();
    
    UFUNCTION(BlueprintCallable)
    static AActor* GetFirstParentActorOfClass(AActor* Actor, TSubclassOf<AActor> ActorClass, EValidityPins& Branches);
    
    UFUNCTION(BlueprintCallable)
    static UActorComponent* GetFirstComponentByClass(AActor* Actor, TSubclassOf<UActorComponent> ComponentClass, EValidityPins& Branches);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static AActor* GetFirstActorWithTag(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag, EValidityPins& Branches, bool AssertIfNotFound);
    
    UFUNCTION(BlueprintCallable)
    static void GetComponentsTotalBounds(const TArray<USceneComponent*>& Components, FVector& Origin, FVector& BoxExtent);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FScriptInterface> GetComponentsByInterface(AActor* Actor, TSubclassOf<UInterface> InterfaceClass);
    
    UFUNCTION(BlueprintCallable)
    static FName GetClassPathName(UClass* Class);
    
    UFUNCTION(BlueprintCallable)
    static FName GetClassFullName(UClass* Class);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UActorComponent* FirstComponentOrDefault(AActor* Actor, TSubclassOf<UActorComponent> ComponentClass, UActorComponent* Default, bool& IsNotDefault);
    
    UFUNCTION(BlueprintCallable)
    static void EndNamedEvent();
    
    UFUNCTION(BlueprintCallable)
    static void EditorMessageBox(FText Text);
    
    UFUNCTION(BlueprintCallable)
    static void CurveVector_UpdateOrAddKey(UCurveVector* Curve, float InTime, const FVector& InValue, const bool bForceKeyTime, const bool bUnwindRotation, float KeyTimeTolerance);
    
    UFUNCTION(BlueprintCallable)
    static void CurveVector_SetKeyInterpolationParams(UCurveVector* Curve, float InTime, EBPCurveInterpMode NewInterpMode, EBPCurveTangentMode NewTangentMode, float KeyTimeTolerance);
    
    UFUNCTION(BlueprintCallable)
    static void CurveLinearColor_UpdateOrAddKey(UCurveLinearColor* Curve, float InTime, const FLinearColor& InValue, const bool bForceKeyTime, const bool bUnwindRotation, float KeyTimeTolerance);
    
    UFUNCTION(BlueprintCallable)
    static void CurveLinearColor_SetKeyInterpolationParams(UCurveLinearColor* Curve, float InTime, EBPCurveInterpMode NewInterpMode, EBPCurveTangentMode NewTangentMode, float KeyTimeTolerance);
    
    UFUNCTION(BlueprintCallable)
    static void CurveFloat_UpdateOrAddKey(UCurveFloat* Curve, float InTime, float InValue, const bool bForceKeyTime, const bool bUnwindRotation, float KeyTimeTolerance);
    
    UFUNCTION(BlueprintCallable)
    static void CurveFloat_SetKeyInterpolationParams(UCurveFloat* Curve, float InTime, EBPCurveInterpMode NewInterpMode, EBPCurveTangentMode NewTangentMode, float KeyTimeTolerance);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool CopyInstancesToFoliageISM(UObject* WorldContextObject, UInstancedStaticMeshComponent* sourceIsm, const AActor* Target, UFoliageType* FoliageType, bool shouldHaveCollision);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool CopyInstancesToFoliageHISM(UObject* WorldContextObject, UHierarchicalInstancedStaticMeshComponent* sourceHism, const AActor* Target, UFoliageType* FoliageType, bool shouldHaveCollision);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool CheckInstanceMigrabilityToFoliage(UObject* WorldContextObject, UStaticMesh* SourceMesh, UFoliageType* FoliageType, bool shouldHaveCollision);
    
    UFUNCTION(BlueprintCallable)
    static FMatrix BuildProjectionMatrix(const FTransform& Transform, float OrthoWidth);
    
    UFUNCTION(BlueprintCallable)
    static void BeginNamedEvent(const FString& Text);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool AddInstancesToFoliageHISM2(const FGuid& InGuid, UObject* WorldContextObject, const TArray<FTransform> sourceTransforms, const UStaticMesh* SourceMesh, const AActor* Target, UFoliageType* FoliageType, bool shouldHaveCollision, bool placeInCurrentLevel);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool AddInstancesToFoliageHISM(UObject* WorldContextObject, const TArray<FTransform> sourceTransforms, const UStaticMesh* SourceMesh, const AActor* Target, UFoliageType* FoliageType, bool shouldHaveCollision, bool placeInCurrentLevel);
    
    UFUNCTION(BlueprintCallable)
    static UActorComponent* Actor_AddComponentByClass(AActor* Actor, TSubclassOf<UActorComponent> ComponentClass, FName ComponentName);
    
};

