#ifndef UE4SS_SDK_UIParticle_HPP
#define UE4SS_SDK_UIParticle_HPP

#include "UIParticle_enums.hpp"

struct FChildEmitter
{
    float ActivityInParentLifeTime;                                                   // 0x0000 (size: 0x4)
    bool FollowParentPosition;                                                        // 0x0004 (size: 0x1)
    float FollowParentSpeedPercent;                                                   // 0x0008 (size: 0x4)
    int32 ZOrderOffset;                                                               // 0x000C (size: 0x4)
    class UUIParticleEmitterAsset* ChildrenAsset;                                     // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FLerpKeyColor
{
}; // Size: 0x10

struct FLerpKeyVector2D
{
}; // Size: 0x8

struct FPosotion_Vector2DCurve
{
    FUIParticleProperty X;                                                            // 0x0000 (size: 0x7E8)
    FUIParticleProperty Y;                                                            // 0x07E8 (size: 0x7E8)

}; // Size: 0xFD0

struct FRange_Float
{
    float Min;                                                                        // 0x0000 (size: 0x4)
    float Max;                                                                        // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FRange_FloatCurve
{
    FUIParticleFloatCurve Min;                                                        // 0x0000 (size: 0x88)
    FUIParticleFloatCurve Max;                                                        // 0x0088 (size: 0x88)

}; // Size: 0x110

struct FRange_LinearColorCurve
{
    FUIParticleLinearColorCurve Min;                                                  // 0x0000 (size: 0x208)
    FUIParticleLinearColorCurve Max;                                                  // 0x0208 (size: 0x208)
    bool RandomKey_R_G;                                                               // 0x0410 (size: 0x1)
    bool RandomKey_R_B;                                                               // 0x0411 (size: 0x1)
    bool RandomKey_R_A;                                                               // 0x0412 (size: 0x1)
    bool RandomKey_G_B;                                                               // 0x0413 (size: 0x1)
    bool RandomKey_G_A;                                                               // 0x0414 (size: 0x1)
    bool RandomKey_B_A;                                                               // 0x0415 (size: 0x1)

}; // Size: 0x418

struct FRange_Vector2D
{
    FVector2D Min;                                                                    // 0x0000 (size: 0x8)
    FVector2D Max;                                                                    // 0x0008 (size: 0x8)
    bool RandomKey_X_Y;                                                               // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FScalarParamCurve
{
    FName ScalarParamName;                                                            // 0x0000 (size: 0x8)
    FUIParticleProperty Value;                                                        // 0x0008 (size: 0x7E8)

}; // Size: 0x7F0

struct FScalarParamFloat
{
    FName ScalarParamName;                                                            // 0x0000 (size: 0x8)
    FRange_Float Value;                                                               // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FSize_Vector2DCurve
{
    FUIParticleProperty Min;                                                          // 0x0000 (size: 0x7E8)
    FUIParticleProperty Max;                                                          // 0x07E8 (size: 0x7E8)

}; // Size: 0xFD0

struct FUIParticleEmitterInfo
{
    bool Disable;                                                                     // 0x0000 (size: 0x1)
    float ActiveDelay;                                                                // 0x0004 (size: 0x4)
    int32 ZOrder;                                                                     // 0x0008 (size: 0x4)
    class UUIParticleEmitterAsset* Asset;                                             // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FUIParticleFloatCurve
{
    FRichCurve CurveData;                                                             // 0x0000 (size: 0x80)
    ECurveType CurveType;                                                             // 0x0080 (size: 0x1)
    bool Loop;                                                                        // 0x0081 (size: 0x1)

}; // Size: 0x88

struct FUIParticleLinearColorCurve
{
    FRichCurve ColorCurves;                                                           // 0x0000 (size: 0x200)
    ECurveType CurveType;                                                             // 0x0200 (size: 0x1)
    bool Loop;                                                                        // 0x0201 (size: 0x1)

}; // Size: 0x208

struct FUIParticleProperty
{
    EUIParticlePropertyType Type;                                                     // 0x0000 (size: 0x1)
    float FloatValue;                                                                 // 0x0004 (size: 0x4)
    FRange_Float FloatRangeValue;                                                     // 0x0008 (size: 0x8)
    FUIParticleFloatCurve FloatCurveValue;                                            // 0x0010 (size: 0x88)
    FRange_FloatCurve FloatCurveRangeValue;                                           // 0x0098 (size: 0x110)
    FVector2D Vector2DValue;                                                          // 0x01A8 (size: 0x8)
    FRange_Vector2D Vector2DRangeValue;                                               // 0x01B0 (size: 0x14)
    FUIParticleLinearColorCurve LinearColorCurveValue;                                // 0x01C8 (size: 0x208)
    FRange_LinearColorCurve LinearColorCurveRangeValue;                               // 0x03D0 (size: 0x418)

}; // Size: 0x7E8

class UUIParticle : public UWidget
{
    class UUIParticleAsset* Asset;                                                    // 0x0108 (size: 0x8)
    FUIParticleEventOnEnd EventOnEnd;                                                 // 0x0110 (size: 0x10)
    void OnParticleEndEvent();
    uint8 bPlayParticle;                                                              // 0x0120 (size: 0x1)
    bool IsPlaying;                                                                   // 0x0121 (size: 0x1)

    void StopEmit();
    void Stop();
    void SetPlayParticle(bool InPlayParticle);
    void Play();
}; // Size: 0x138

class UUIParticleAsset : public UObject
{
    bool AutoPlay;                                                                    // 0x0028 (size: 0x1)
    TArray<FUIParticleEmitterInfo> Emitters;                                          // 0x0030 (size: 0x10)

}; // Size: 0x40

class UUIParticleEmitter : public UWidget
{
    class UUIParticleEmitterAsset* Asset;                                             // 0x0108 (size: 0x8)
    FUIParticleEmitterEventOnEnd EventOnEnd;                                          // 0x0110 (size: 0x10)
    void OnEasyParticleEndEvent();
    uint8 bPlayParticle;                                                              // 0x0120 (size: 0x1)
    bool IsPlaying;                                                                   // 0x0121 (size: 0x1)

    void StopEmit();
    void Stop();
    void SetPlayParticle(bool InPlayParticle);
    void Play();
}; // Size: 0x138

class UUIParticleEmitterAsset : public UObject
{
    bool AutoPlay;                                                                    // 0x0028 (size: 0x1)
    float StartTimeOffset;                                                            // 0x002C (size: 0x4)
    int32 SamplingTimes;                                                              // 0x0030 (size: 0x4)
    EEmitterType EmitterType;                                                         // 0x0034 (size: 0x1)
    float EmitSeconds;                                                                // 0x0038 (size: 0x4)
    FUIParticleProperty MaxParticleCount;                                             // 0x0040 (size: 0x7E8)
    FUIParticleProperty SpawnParticlePerSecond;                                       // 0x0828 (size: 0x7E8)
    FUIParticleProperty ParticleEmitAngle;                                            // 0x1010 (size: 0x7E8)
    FRange_Vector2D EmitPosRange;                                                     // 0x17F8 (size: 0x14)
    FPosotion_Vector2DCurve EmitPosition;                                             // 0x1810 (size: 0xFD0)
    bool AutoEmitPosRange;                                                            // 0x27E0 (size: 0x1)
    bool AutoScale;                                                                   // 0x27E1 (size: 0x1)
    bool ScaleByX;                                                                    // 0x27E2 (size: 0x1)
    FVector2D DesignSize;                                                             // 0x27E4 (size: 0x8)
    bool EmitAngleByWidgetAngle;                                                      // 0x27EC (size: 0x1)
    EPositionType PositionType;                                                       // 0x27ED (size: 0x1)
    FUIParticleProperty LifeSpan;                                                     // 0x27F0 (size: 0x7E8)
    FUIParticleProperty Size;                                                         // 0x2FD8 (size: 0x7E8)
    FUIParticleProperty Pivot;                                                        // 0x37C0 (size: 0x7E8)
    FUIParticleProperty RotationStart;                                                // 0x3FA8 (size: 0x7E8)
    FUIParticleProperty RotationSpeed;                                                // 0x4790 (size: 0x7E8)
    FUIParticleProperty Color;                                                        // 0x4F78 (size: 0x7E8)
    class UObject* ResourceObject;                                                    // 0x5760 (size: 0x8)
    bool RotationFollowSpeed;                                                         // 0x5768 (size: 0x1)
    bool UseSeparateSize;                                                             // 0x5769 (size: 0x1)
    FUIParticleProperty Gravity;                                                      // 0x5770 (size: 0x7E8)
    FUIParticleProperty StartSpeed;                                                   // 0x5F58 (size: 0x7E8)
    FUIParticleProperty AirResistance;                                                // 0x6740 (size: 0x7E8)
    FUIParticleProperty RadialAcceleration;                                           // 0x6F28 (size: 0x7E8)
    FUIParticleProperty TangentialAcceleration;                                       // 0x7710 (size: 0x7E8)
    FUIParticleProperty Radius;                                                       // 0x7EF8 (size: 0x7E8)
    FUIParticleProperty DegreePerSecond;                                              // 0x86E0 (size: 0x7E8)
    FUIParticleProperty PositionX;                                                    // 0x8EC8 (size: 0x7E8)
    FUIParticleProperty PositionY;                                                    // 0x96B0 (size: 0x7E8)
    TArray<FChildEmitter> ChildrenEmitters;                                           // 0x9E98 (size: 0x10)
    TArray<FScalarParamCurve> ScalarParams;                                           // 0x9EA8 (size: 0x10)
    TArray<FScalarParamCurve> ScalarParamsWhenStart;                                  // 0x9EB8 (size: 0x10)
    EParticleDrawEffect DrawEffect;                                                   // 0x9EC8 (size: 0x1)
    bool UseScaleFollowSpeedDirection;                                                // 0x9EC9 (size: 0x1)
    FUIParticleProperty ScaleFollowSpeedDirection;                                    // 0x9ED0 (size: 0x7E8)
    bool UseScaleFollowSpeedVertical;                                                 // 0xA6B8 (size: 0x1)
    FUIParticleProperty ScaleFollowSpeedVertical;                                     // 0xA6C0 (size: 0x7E8)
    FUIParticleProperty DirectionScale;                                               // 0xAEA8 (size: 0x7E8)
    FUIParticleProperty VerticalDirectionScale;                                       // 0xB690 (size: 0x7E8)
    FUIParticleProperty SineDirectionStart;                                           // 0xBE78 (size: 0x7E8)
    FUIParticleProperty SineDirectionSpeed;                                           // 0xC660 (size: 0x7E8)
    FUIParticleProperty SineDirectionRange;                                           // 0xCE48 (size: 0x7E8)
    TArray<class UUIParticleEmitterAsset*> LevelOfDetail;                             // 0xD630 (size: 0x10)

}; // Size: 0xD640

class UUIParticleUtility : public UObject
{

    void SetMultiThread(bool Value);
    void SetLOD(int32 newlod);
    bool GetMultiThread();
    int32 GetLOD();
}; // Size: 0x28

#endif
