#include "ProjectionManager.h"

AProjectionManager::AProjectionManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SelectedDecalColorId = 0;
    this->ProjectionController = NULL;
    this->CurrentLayer = 0;
    this->CurrentEditLayer = 0;
    this->CurrentLayerType = EProjectionType::PT_Unknown;
    this->IsCopyToClipboardEnabled = false;
    this->HaveClipboard = false;
    this->CurrentFramingIndex = 0;
}

void AProjectionManager::UnselectLayer() {
}

bool AProjectionManager::UnGroupLayer(const int32& InLayerIndex, int32& OutNewTopLayerIndex) {
    return false;
}

bool AProjectionManager::SwitchLinkStatusOnLayer(const int32& InIndex, bool& OutNewLinkStatus) {
    return false;
}

void AProjectionManager::SetTranslation(const float X, const float Y) {
}

void AProjectionManager::SetTarget(AActor* InTarget) {
}

void AProjectionManager::SetSkew(const float SkewX, const float SkewY) {
}

void AProjectionManager::SetScaling(const float X, const float Y) {
}

void AProjectionManager::SetRotation(const float Degree) {
}

void AProjectionManager::SetProjectionDepth(const float Depth) {
}

void AProjectionManager::SetOpacity(const float Opacity) {
}

void AProjectionManager::SetLayerColorName(const FName& ColorName) {
}

void AProjectionManager::SetLayerColor(const FLinearColor& Color) {
}

int32 AProjectionManager::SetCurrentFraming(const FTransform& NewFraming) {
    return 0;
}

bool AProjectionManager::SelectLayerType(const EProjectionType& InLayerType) {
    return false;
}

bool AProjectionManager::SelectLayer(const int32& InIndex) {
    return false;
}

void AProjectionManager::SelectDecalName(const FName& InDecalname) {
}

void AProjectionManager::SelectDecalColorName(const FName& InDecalColorName) {
}

void AProjectionManager::SelectDecalColorId(const int32& InDecalColorId) {
}

void AProjectionManager::SelectDecalColor(const FLinearColor& InDecalColor) {
}

void AProjectionManager::SaveProjectionSet(FGuid& OutNewSlot, bool InOnlySelectedLayer) {
}

void AProjectionManager::RetrieveEditorRules() {
}

void AProjectionManager::RestoreBackupProjection(bool Reset) {
}

void AProjectionManager::ResetSelectedDecal() {
}

bool AProjectionManager::ReplaceProjectionSet(const FString& InSlotName, FLayerData& OutOldProjectionSet, bool InOnlySelectedLayer) {
    return false;
}

bool AProjectionManager::ReplaceLayer(const int32& InLayerIndex, const FName& InDecal) {
    return false;
}

void AProjectionManager::RemoveLayer(const int32& InIndex) {
}

bool AProjectionManager::ReachedMaxShapes(bool AddingNewProjection) const {
    return false;
}

bool AProjectionManager::ReachedMaxDecals(bool AddingNewProjection) const {
    return false;
}

bool AProjectionManager::PasteFromClipboard(const int32& InInsertIndex, int32& OutNewIndex, int32& OutNewNumLayers, bool CheckForMaxNumDecals) {
    return false;
}

bool AProjectionManager::MirrorLayer() {
    return false;
}

void AProjectionManager::LinkedSetSkew(const float SkewX, const float SkewY) {
}

void AProjectionManager::LinkedSetProjectionDepth(const float Depth) {
}

void AProjectionManager::LinkedSetOpacity(const float Opacity) {
}

void AProjectionManager::LinkedSetLayerColorName(const FName& ColorName) {
}

void AProjectionManager::LinkedSetLayerColor(const FLinearColor& Color) {
}

bool AProjectionManager::LinkedMirrorLayer() {
    return false;
}

void AProjectionManager::LinkedGetSkew(float& OutSkewX, float& OutSkewY) const {
}

void AProjectionManager::LinkedGetProjectionDepth(float& Depth) const {
}

void AProjectionManager::LinkedGetOpacity(float& OutAlpha) const {
}

void AProjectionManager::LinkedGetLayerColorName(FName& OutColorName) const {
}

void AProjectionManager::LinkedGetLayerColor(FLinearColor& OutColor) const {
}

void AProjectionManager::LinkedEditSkew(const float DeltaSkewX, const float DeltaSkewY) {
}

void AProjectionManager::LinkedEditProjectionDepth(const float DeltaDepth) {
}

void AProjectionManager::LinkedEditOpacity(const float DeltaOpacity) {
}

bool AProjectionManager::LinkedCanMirrorLayer() const {
    return false;
}

bool AProjectionManager::IsValidDecalName(const FName& DecalName) const {
    return false;
}

bool AProjectionManager::IsLayerUngroupForbidden(const int32& InLayerIndex) const {
    return false;
}

bool AProjectionManager::IsLayerSelected() {
    return false;
}

bool AProjectionManager::IsLayerLinked(const int32& InLayerIndex) const {
    return false;
}

bool AProjectionManager::IsLayeraGroup(const int32& InLayerIndex) const {
    return false;
}

bool AProjectionManager::IsColorableLayer(const int32& InLayerIndx) {
    return false;
}

bool AProjectionManager::IsaColorableDecal(const FName& InDecalname) {
    return false;
}

void AProjectionManager::Initialize() {
}

bool AProjectionManager::HasClipboard() const {
    return false;
}

bool AProjectionManager::GroupLinkedLayers(int32& OutNewGroupLayerIndex) {
    return false;
}

void AProjectionManager::GetTranslation(float& OutX, float& OutY) const {
}

int32 AProjectionManager::GetTotalNumLayers() const {
    return 0;
}

void AProjectionManager::GetSkew(float& OutSkewX, float& OutSkewY) const {
}

FName AProjectionManager::GetSelectedLayerDecal() const {
    return NAME_None;
}

int32 AProjectionManager::GetSelectedDecalSize() const {
    return 0;
}

FName AProjectionManager::GetSelectedDecalColorId() const {
    return NAME_None;
}

FLinearColor AProjectionManager::GetSelectedDecalColor() const {
    return FLinearColor{};
}

FName AProjectionManager::GetSelectedDecal() const {
    return NAME_None;
}

void AProjectionManager::GetScaling(float& OutX, float& OutY) const {
}

void AProjectionManager::GetRotation(float& OutDegree) const {
}

void AProjectionManager::GetProjectionDepth(float& Depth) const {
}

AProjectionController* AProjectionManager::GetProjectionController() const {
    return NULL;
}

void AProjectionManager::GetOpacity(float& OutAlpha) const {
}

int32 AProjectionManager::GetNumShapes() const {
    return 0;
}

int32 AProjectionManager::GetNumLinkedLayers() const {
    return 0;
}

int32 AProjectionManager::GetNumLayers() const {
    return 0;
}

int32 AProjectionManager::GetNumDecals() const {
    return 0;
}

int32 AProjectionManager::GetMaxShapes() const {
    return 0;
}

int32 AProjectionManager::GetMaxDecalsAppliable() const {
    return 0;
}

FTransform AProjectionManager::GetLayerTransform(const int32& InIndex) {
    return FTransform{};
}

EProjectionType AProjectionManager::GetLayerProjectionType(const int32& InLayerIndx) const {
    return EProjectionType::PT_Unknown;
}

int32 AProjectionManager::GetLayerIndexWeight(const int32& InLayerIndex) const {
    return 0;
}

FName AProjectionManager::GetLayerDecal(const int32& InLayerIndx) {
    return NAME_None;
}

void AProjectionManager::GetLayerColorName(FName& OutColorName) const {
}

void AProjectionManager::GetLayerColor(FLinearColor& OutColor) const {
}

FTransform AProjectionManager::GetFraming(const int32& InIndex) const {
    return FTransform{};
}

int32 AProjectionManager::GetDecalSize(const FName& InDecalname) const {
    return 0;
}

EProjectionType AProjectionManager::GetCurrentProjectionType() const {
    return EProjectionType::PT_Unknown;
}

EProjectionType AProjectionManager::GetCurrentLayerType() const {
    return EProjectionType::PT_Unknown;
}

int32 AProjectionManager::GetCurrentLayer() const {
    return 0;
}

int32 AProjectionManager::GetCurrentFramingIndex() const {
    return 0;
}

int32 AProjectionManager::GetCurrentEditLayer() const {
    return 0;
}

int32 AProjectionManager::GetClipboardTraverseNum() const {
    return 0;
}

int32 AProjectionManager::GetClipboardNumDecals() const {
    return 0;
}

FName AProjectionManager::GetClipboardDecalName() {
    return NAME_None;
}

void AProjectionManager::GetClipboard(FLayerData& OutClipboard) const {
}

void AProjectionManager::Flip(bool X, bool Y) {
}

void AProjectionManager::EnableCopyToClipboard(const bool InEnable) {
}

void AProjectionManager::EditTranslation(const float DeltaX, const float DeltaY) {
}

void AProjectionManager::EditSkew(const float DeltaSkewX, const float DeltaSkewY) {
}

void AProjectionManager::EditScaling(const float DeltaX, const float DeltaY) {
}

void AProjectionManager::EditRotation(const float DeltaDegree) {
}

void AProjectionManager::EditProjectionDepth(const float DeltaDepth) {
}

void AProjectionManager::EditOpacity(const float DeltaOpacity) {
}

void AProjectionManager::DeleteBackup() {
}

bool AProjectionManager::CutToClipboard(const int32& InLayerIndex) {
    return false;
}

bool AProjectionManager::CopyToClipboard(const int32& InLayerIndex) {
    return false;
}

void AProjectionManager::ClearLayersAndFraming() {
}

void AProjectionManager::ClearClipboard() {
}

bool AProjectionManager::CanUngroupSelectedLayer() const {
    return false;
}

bool AProjectionManager::CanSaveProjectionSet() const {
    return false;
}

bool AProjectionManager::CanMirrorLayer() const {
    return false;
}

bool AProjectionManager::CanGroupLinkedLayers() const {
    return false;
}

bool AProjectionManager::CanCopyToClipboard() {
    return false;
}

void AProjectionManager::BackupCurrentProjection() {
}

int32 AProjectionManager::AddNewLayerBySelections(const int32& LayerIndex) {
    return 0;
}

int32 AProjectionManager::AddDuplicatedLayer(const int32& InSrcIndex) {
    return 0;
}


