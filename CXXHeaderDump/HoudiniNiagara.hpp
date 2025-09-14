#ifndef UE4SS_SDK_HoudiniNiagara_HPP
#define UE4SS_SDK_HoudiniNiagara_HPP

#include "HoudiniNiagara_enums.hpp"

struct FHoudiniEvent
{
    FVector Position;                                                                 // 0x0000 (size: 0xC)
    FVector Normal;                                                                   // 0x000C (size: 0xC)
    float Impulse;                                                                    // 0x0018 (size: 0x4)
    FVector Velocity;                                                                 // 0x001C (size: 0xC)
    int32 POINTID;                                                                    // 0x0028 (size: 0x4)
    float Time;                                                                       // 0x002C (size: 0x4)
    float Life;                                                                       // 0x0030 (size: 0x4)
    FLinearColor Color;                                                               // 0x0034 (size: 0x10)
    int32 Type;                                                                       // 0x0044 (size: 0x4)

}; // Size: 0x48

struct FPointIndexes
{
    TArray<int32> SampleIndexes;                                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

class UHoudiniPointCache : public UObject
{
    FString Filename;                                                                 // 0x0028 (size: 0x10)
    int32 NumberOfSamples;                                                            // 0x0038 (size: 0x4)
    int32 NumberOfAttributes;                                                         // 0x003C (size: 0x4)
    int32 NumberOfPoints;                                                             // 0x0040 (size: 0x4)
    int32 NumberOfFrames;                                                             // 0x0044 (size: 0x4)
    float FirstFrame;                                                                 // 0x0048 (size: 0x4)
    float LastFrame;                                                                  // 0x004C (size: 0x4)
    float MinSampleTime;                                                              // 0x0050 (size: 0x4)
    float MaxSampleTime;                                                              // 0x0054 (size: 0x4)
    FString SourceCSVTitleRow;                                                        // 0x0058 (size: 0x10)
    TArray<FString> AttributeArray;                                                   // 0x0068 (size: 0x10)
    TArray<float> FloatSampleData;                                                    // 0x0080 (size: 0x10)
    TArray<float> SpawnTimes;                                                         // 0x0090 (size: 0x10)
    TArray<float> LifeValues;                                                         // 0x00A0 (size: 0x10)
    TArray<int32> PointTypes;                                                         // 0x00B0 (size: 0x10)
    TArray<int32> SpecialAttributeIndexes;                                            // 0x00C0 (size: 0x10)
    TArray<FPointIndexes> PointValueIndexes;                                          // 0x00D0 (size: 0x10)
    bool UseCustomCSVTitleRow;                                                        // 0x00E0 (size: 0x1)
    EHoudiniPointCacheFileType FileType;                                              // 0x00E1 (size: 0x1)

    void SetUseCustomCSVTitleRow(bool bInUseCustomCSVTitleRow);
    bool GetVelocityValue(const int32& SampleIndex, FVector& Value);
    bool GetVectorValueForString(const int32& SampleIndex, FString Attribute, FVector& Value, const bool& DoSwap, const bool& DoScale);
    bool GetVectorValue(const int32& SampleIndex, const int32& attrIndex, FVector& Value, const bool& DoSwap, const bool& DoScale);
    bool GetVector4ValueForString(const int32& SampleIndex, FString Attribute, FVector4& Value);
    bool GetVector4Value(const int32& SampleIndex, const int32& attrIndex, FVector4& Value);
    bool GetUseCustomCSVTitleRow();
    bool GetTimeValue(const int32& SampleIndex, float& Value);
    TArray<int32> GetSpecialAttributeIndexes();
    TArray<float> GetSpawnTimes();
    bool GetSampleIndexesForPointAtTime(const int32& POINTID, const float& desiredTime, int32& PrevSampleIndex, int32& NextSampleIndex, float& PrevWeight);
    bool GetQuatValueForString(const int32& SampleIndex, FString Attribute, FQuat& Value, const bool& DoHoudiniToUnrealConversion);
    bool GetQuatValue(const int32& SampleIndex, const int32& attrIndex, FQuat& Value, const bool& DoHoudiniToUnrealConversion);
    bool GetPositionValue(const int32& SampleIndex, FVector& Value);
    bool GetPointVectorValueAtTimeForString(int32 POINTID, FString Attribute, float desiredTime, FVector& Vector, bool DoSwap, bool DoScale);
    bool GetPointVectorValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, FVector& Vector, bool DoSwap, bool DoScale);
    bool GetPointVector4ValueAtTimeForString(int32 POINTID, FString Attribute, float desiredTime, FVector4& Vector);
    bool GetPointVector4ValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, FVector4& Vector);
    TArray<FPointIndexes> GetPointValueIndexes();
    bool GetPointValueAtTimeForString(const int32& POINTID, FString Attribute, const float& desiredTime, float& Value);
    bool GetPointValueAtTime(const int32& POINTID, const int32& AttributeIndex, const float& desiredTime, float& Value);
    TArray<int32> GetPointTypes();
    bool GetPointType(const int32& POINTID, int32& Value);
    bool GetPointQuatValueAtTimeForString(int32 POINTID, FString Attribute, float desiredTime, FQuat& Quat, bool DoHoudiniToUnrealConversion);
    bool GetPointQuatValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, FQuat& Quat, bool DoHoudiniToUnrealConversion);
    bool GetPointPositionAtTime(const int32& POINTID, const float& desiredTime, FVector& Vector);
    bool GetPointLifeAtTime(const int32& POINTID, const float& desiredTime, float& Value);
    bool GetPointLife(const int32& POINTID, float& Value);
    bool GetPointInt32ValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, int32& Value);
    bool GetPointIDsToSpawnAtTime(const float& desiredTime, int32& MinID, int32& MaxID, int32& Count, int32& LastSpawnedPointID, float& LastSpawnTime, float& LastSpawnTimeRequest);
    bool GetPointFloatValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, float& Value);
    int32 GetNumberOfSamples();
    int32 GetNumberOfPoints();
    int32 GetNumberOfAttributes();
    bool GetNormalValue(const int32& SampleIndex, FVector& Value);
    TArray<float> GetLifeValues();
    bool GetLastSampleIndexAtTime(const float& desiredTime, int32& lastSampleIndex);
    bool GetLastPointIDToSpawnAtTime(const float& Time, int32& lastID);
    bool GetImpulseValue(const int32& SampleIndex, float& Value);
    bool GetFloatValueForString(const int32& SampleIndex, FString Attribute, float& Value);
    bool GetFloatValue(const int32& SampleIndex, const int32& attrIndex, float& Value);
    TArray<float> GetFloatSampleData();
    bool GetColorValue(const int32& SampleIndex, FLinearColor& Value);
    bool GetAttributeIndexInArrayFromString(FString InAttribute, const TArray<FString>& InAttributeArray, int32& OutAttributeIndex);
    bool GetAttributeIndexFromString(FString Attribute, int32& AttributeIndex);
}; // Size: 0xE8

class UNiagaraDataInterfaceHoudini : public UNiagaraDataInterface
{
    class UHoudiniPointCache* HoudiniPointCacheAsset;                                 // 0x0038 (size: 0x8)

}; // Size: 0x40

#endif
