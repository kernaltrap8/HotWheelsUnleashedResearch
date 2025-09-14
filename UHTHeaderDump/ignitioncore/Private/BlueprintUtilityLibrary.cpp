#include "BlueprintUtilityLibrary.h"
#include "Templates/SubclassOf.h"

UBlueprintUtilityLibrary::UBlueprintUtilityLibrary() {
}

TArray<UMaterialInterface*> UBlueprintUtilityLibrary::UpdateMaterialsForComponent(UMeshComponent* MeshComponent, TArray<UMaterialInterface*> InMaterials) {
    return TArray<UMaterialInterface*>();
}

FMatrix UBlueprintUtilityLibrary::TransformToMatrix(const FTransform& Transform) {
    return FMatrix{};
}

FMatrix UBlueprintUtilityLibrary::TransformToInverseMatrixWithScale(const FTransform& Transform) {
    return FMatrix{};
}

void UBlueprintUtilityLibrary::TakeScreenshot(const FString& InFilename, const bool bAddUniqueSuffix, const bool bUseMask) {
}

void UBlueprintUtilityLibrary::StableSortVector2DArray(TArray<FVector2D>& Array, FDelegateCompareVector2D Comparator, const bool Reversed) {
}

void UBlueprintUtilityLibrary::StableSortObjectArray(TArray<UObject*>& ObjectArray, FDelegateCompareObjects Comparator, const bool Reversed) {
}

void UBlueprintUtilityLibrary::StableSortIntegerArray(TArray<int32>& Array, FDelegateCompareIntegers Comparator, const bool Reversed) {
}

AActor* UBlueprintUtilityLibrary::SpawnAndSubtituteActor(AActor* ToSubstitute, const FTransform& Transform) {
    return NULL;
}

void UBlueprintUtilityLibrary::SortVector2DArray(TArray<FVector2D>& Array, FDelegateCompareVector2D Comparator, const bool Reversed) {
}

void UBlueprintUtilityLibrary::SortObjectArray(TArray<UObject*>& ObjectArray, FDelegateCompareObjects Comparator, const bool Reversed) {
}

void UBlueprintUtilityLibrary::SortIntegerArray(TArray<int32>& Array, FDelegateCompareIntegers Comparator, const bool Reversed) {
}

float UBlueprintUtilityLibrary::SmoothStep(float A, float B, float X) {
    return 0.0f;
}

bool UBlueprintUtilityLibrary::SkeletalMeshComponent_GetSocketLocalTransform(const USkeletalMeshComponent* Mesh, FTransform& LocalTransform, FName SocketName) {
    return false;
}

void UBlueprintUtilityLibrary::SetMetaData(UObject* Object, const FName Key, const FString& Value) {
}

void UBlueprintUtilityLibrary::SetMeshMaxDepenetrationVelocity(UMeshComponent* MeshComponent, float MaxDepenetrationVelocity) {
}

void UBlueprintUtilityLibrary::PrintStringEditor(const FString& inString, bool bPrintToScreen, bool bPrintToLog, bool bPrintToScreenAlways, FLinearColor TextColor, float Duration) {
}

void UBlueprintUtilityLibrary::PrimitiveComponent_SetStartAwake(UPrimitiveComponent* PrimitiveComponent, bool StartAwake) {
}

TArray<UMaterialInterface*> UBlueprintUtilityLibrary::PrimitiveComponent_GetMaterialsByRegex(UPrimitiveComponent* Component, FIgnitionRegex& Regex, bool bFullName) {
    return TArray<UMaterialInterface*>();
}

TArray<int32> UBlueprintUtilityLibrary::PrimitiveComponent_GetMaterialIndexesByRegex(UPrimitiveComponent* Component, FIgnitionRegex& Regex, bool bFullName) {
    return TArray<int32>();
}

UObject* UBlueprintUtilityLibrary::NewObjectFromBlueprint(UObject* WorldContextObject, UClass* UC) {
    return NULL;
}

FTransform UBlueprintUtilityLibrary::MatrixToTransform(const FMatrix& Matrix) {
    return FTransform{};
}

int32 UBlueprintUtilityLibrary::MaterialInstanceDynamic_SetTextureByRegex(UMaterialInstanceDynamic* Material, FIgnitionRegex& Regex, UTexture* Texture) {
    return 0;
}

void UBlueprintUtilityLibrary::MakeIndependentSelectedFoliageInstaces(UObject* WorldContextObject) {
}

void UBlueprintUtilityLibrary::LightComponent_SetSpecularScale(ULightComponent* LightComponent, float InSpecularScale) {
}

bool UBlueprintUtilityLibrary::IsXSX() {
    return false;
}

bool UBlueprintUtilityLibrary::IsXBoxOne() {
    return false;
}

bool UBlueprintUtilityLibrary::IsWithEditor() {
    return false;
}

bool UBlueprintUtilityLibrary::IsSwitch() {
    return false;
}

bool UBlueprintUtilityLibrary::IsStadia() {
    return false;
}

bool UBlueprintUtilityLibrary::IsPS5() {
    return false;
}

bool UBlueprintUtilityLibrary::IsPS4() {
    return false;
}

bool UBlueprintUtilityLibrary::IsPIEInstance(const UObject* WorldContextObject) {
    return false;
}

bool UBlueprintUtilityLibrary::IsPC() {
    return false;
}

bool UBlueprintUtilityLibrary::IsLinux() {
    return false;
}

bool UBlueprintUtilityLibrary::IsGameOnly() {
    return false;
}

bool UBlueprintUtilityLibrary::IsEnhancedPlatform() {
    return false;
}

void UBlueprintUtilityLibrary::IgnitionRegex_SetPattern(FIgnitionRegex& InRegex, const FString& InPattern) {
}

bool UBlueprintUtilityLibrary::IgnitionRegex_Matches(FIgnitionRegex& InRegex, const FString& inString) {
    return false;
}

FIgnitionRegex UBlueprintUtilityLibrary::IgnitionRegex_MakeRegex(const FString& InPattern) {
    return FIgnitionRegex{};
}

bool UBlueprintUtilityLibrary::HasMetaData(UObject* Object, const FName Key) {
    return false;
}

void UBlueprintUtilityLibrary::GetSkinnedMeshComponentsTotalBounds(const TArray<USkinnedMeshComponent*>& Components, FVector& Origin, FVector& BoxExtent, const bool bUsePhysicsAssetBounds) {
}

FString UBlueprintUtilityLibrary::GetObjectName(UObject* Object) {
    return TEXT("");
}

FString UBlueprintUtilityLibrary::GetMetaData(UObject* Object, const FName Key) {
    return TEXT("");
}

int32 UBlueprintUtilityLibrary::GetMaxInt32() {
    return 0;
}

AActor* UBlueprintUtilityLibrary::GetFirstParentActorOfClass(AActor* Actor, TSubclassOf<AActor> ActorClass, EValidityPins& Branches) {
    return NULL;
}

UActorComponent* UBlueprintUtilityLibrary::GetFirstComponentByClass(AActor* Actor, TSubclassOf<UActorComponent> ComponentClass, EValidityPins& Branches) {
    return NULL;
}

AActor* UBlueprintUtilityLibrary::GetFirstActorWithTag(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag, EValidityPins& Branches, bool AssertIfNotFound) {
    return NULL;
}

void UBlueprintUtilityLibrary::GetComponentsTotalBounds(const TArray<USceneComponent*>& Components, FVector& Origin, FVector& BoxExtent) {
}

TArray<FScriptInterface> UBlueprintUtilityLibrary::GetComponentsByInterface(AActor* Actor, TSubclassOf<UInterface> InterfaceClass) {
    return TArray<FScriptInterface>();
}

FName UBlueprintUtilityLibrary::GetClassPathName(UClass* Class) {
    return NAME_None;
}

FName UBlueprintUtilityLibrary::GetClassFullName(UClass* Class) {
    return NAME_None;
}

UActorComponent* UBlueprintUtilityLibrary::FirstComponentOrDefault(AActor* Actor, TSubclassOf<UActorComponent> ComponentClass, UActorComponent* Default, bool& IsNotDefault) {
    return NULL;
}

void UBlueprintUtilityLibrary::EndNamedEvent() {
}

void UBlueprintUtilityLibrary::EditorMessageBox(FText Text) {
}

void UBlueprintUtilityLibrary::CurveVector_UpdateOrAddKey(UCurveVector* Curve, float InTime, const FVector& InValue, const bool bForceKeyTime, const bool bUnwindRotation, float KeyTimeTolerance) {
}

void UBlueprintUtilityLibrary::CurveVector_SetKeyInterpolationParams(UCurveVector* Curve, float InTime, EBPCurveInterpMode NewInterpMode, EBPCurveTangentMode NewTangentMode, float KeyTimeTolerance) {
}

void UBlueprintUtilityLibrary::CurveLinearColor_UpdateOrAddKey(UCurveLinearColor* Curve, float InTime, const FLinearColor& InValue, const bool bForceKeyTime, const bool bUnwindRotation, float KeyTimeTolerance) {
}

void UBlueprintUtilityLibrary::CurveLinearColor_SetKeyInterpolationParams(UCurveLinearColor* Curve, float InTime, EBPCurveInterpMode NewInterpMode, EBPCurveTangentMode NewTangentMode, float KeyTimeTolerance) {
}

void UBlueprintUtilityLibrary::CurveFloat_UpdateOrAddKey(UCurveFloat* Curve, float InTime, float InValue, const bool bForceKeyTime, const bool bUnwindRotation, float KeyTimeTolerance) {
}

void UBlueprintUtilityLibrary::CurveFloat_SetKeyInterpolationParams(UCurveFloat* Curve, float InTime, EBPCurveInterpMode NewInterpMode, EBPCurveTangentMode NewTangentMode, float KeyTimeTolerance) {
}

bool UBlueprintUtilityLibrary::CopyInstancesToFoliageISM(UObject* WorldContextObject, UInstancedStaticMeshComponent* sourceIsm, const AActor* Target, UFoliageType* FoliageType, bool shouldHaveCollision) {
    return false;
}

bool UBlueprintUtilityLibrary::CopyInstancesToFoliageHISM(UObject* WorldContextObject, UHierarchicalInstancedStaticMeshComponent* sourceHism, const AActor* Target, UFoliageType* FoliageType, bool shouldHaveCollision) {
    return false;
}

bool UBlueprintUtilityLibrary::CheckInstanceMigrabilityToFoliage(UObject* WorldContextObject, UStaticMesh* SourceMesh, UFoliageType* FoliageType, bool shouldHaveCollision) {
    return false;
}

FMatrix UBlueprintUtilityLibrary::BuildProjectionMatrix(const FTransform& Transform, float OrthoWidth) {
    return FMatrix{};
}

void UBlueprintUtilityLibrary::BeginNamedEvent(const FString& Text) {
}

bool UBlueprintUtilityLibrary::AddInstancesToFoliageHISM2(const FGuid& InGuid, UObject* WorldContextObject, const TArray<FTransform> sourceTransforms, const UStaticMesh* SourceMesh, const AActor* Target, UFoliageType* FoliageType, bool shouldHaveCollision, bool placeInCurrentLevel) {
    return false;
}

bool UBlueprintUtilityLibrary::AddInstancesToFoliageHISM(UObject* WorldContextObject, const TArray<FTransform> sourceTransforms, const UStaticMesh* SourceMesh, const AActor* Target, UFoliageType* FoliageType, bool shouldHaveCollision, bool placeInCurrentLevel) {
    return false;
}

UActorComponent* UBlueprintUtilityLibrary::Actor_AddComponentByClass(AActor* Actor, TSubclassOf<UActorComponent> ComponentClass, FName ComponentName) {
    return NULL;
}


