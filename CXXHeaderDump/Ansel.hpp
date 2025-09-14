#ifndef UE4SS_SDK_Ansel_HPP
#define UE4SS_SDK_Ansel_HPP

#include "Ansel_enums.hpp"

class UAnselFunctionLibrary : public UBlueprintFunctionLibrary
{

    void StopSession(class UObject* WorldContextObject);
    void StartSession(class UObject* WorldContextObject);
    void SetUIControlVisibility(class UObject* WorldContextObject, const TEnumAsByte<EUIControlEffectTarget> UIControlTarget, const bool bIsVisible);
    void SetSettleFrames(const int32 NumSettleFrames);
    void SetIsPhotographyAllowed(const bool bIsPhotographyAllowed);
    void SetCameraMovementSpeed(const float TranslationSpeed);
    void SetCameraConstraintDistance(const float MaxCameraDistance);
    void SetCameraConstraintCameraSize(const float CameraSize);
    void SetAutoPostprocess(const bool bShouldAutoPostprocess);
    void SetAutoPause(const bool bShouldAutoPause);
    bool IsPhotographyAvailable();
    bool IsPhotographyAllowed();
    void ConstrainCameraByGeometry(class UObject* WorldContextObject, const FVector NewCameraLocation, const FVector PreviousCameraLocation, const FVector OriginalCameraLocation, FVector& OutCameraLocation);
    void ConstrainCameraByDistance(class UObject* WorldContextObject, const FVector NewCameraLocation, const FVector PreviousCameraLocation, const FVector OriginalCameraLocation, FVector& OutCameraLocation, float MaxDistance);
}; // Size: 0x28

#endif
