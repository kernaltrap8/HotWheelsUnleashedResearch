#ifndef UE4SS_SDK_ignitionmaterialseditor_HPP
#define UE4SS_SDK_ignitionmaterialseditor_HPP

#include "ignitionmaterialseditor_enums.hpp"

struct FLayerBlendSharpInput
{
    FName LayerName;                                                                  // 0x0000 (size: 0x8)
    TEnumAsByte<ELandscapeLayerBlendSharpType> BlendType;                             // 0x0008 (size: 0x1)
    FExpressionInput EnableInput;                                                     // 0x000C (size: 0xC)
    FExpressionInput WeightInput;                                                     // 0x0020 (size: 0xC)
    FExpressionInput LayerInput;                                                      // 0x0034 (size: 0xC)
    FExpressionInput HeightInput;                                                     // 0x0048 (size: 0xC)
    FExpressionInput SharpInput;                                                      // 0x005C (size: 0xC)
    FExpressionInput SeparatorInput;                                                  // 0x0070 (size: 0xC)
    float PreviewWeight;                                                              // 0x0084 (size: 0x4)
    FVector ConstLayerInput;                                                          // 0x0088 (size: 0xC)
    float ConstHeightInput;                                                           // 0x0094 (size: 0x4)
    float ConstSharpInput;                                                            // 0x0098 (size: 0x4)

}; // Size: 0x9C

struct FTerrainLayerBlendInput
{
    FName LayerName;                                                                  // 0x0000 (size: 0x8)
    FExpressionInput EnableInput;                                                     // 0x0008 (size: 0xC)
    FExpressionInput WeightInput;                                                     // 0x001C (size: 0xC)
    FExpressionInput LayerInput;                                                      // 0x0030 (size: 0xC)
    FExpressionInput HeightInput;                                                     // 0x0044 (size: 0xC)
    FExpressionInput SharpInput;                                                      // 0x0058 (size: 0xC)
    FExpressionInput SeparatorInput;                                                  // 0x006C (size: 0xC)
    float PreviewWeight;                                                              // 0x0080 (size: 0x4)
    FVector ConstLayerInput;                                                          // 0x0084 (size: 0xC)
    float ConstHeightInput;                                                           // 0x0090 (size: 0x4)
    float ConstSharpInput;                                                            // 0x0094 (size: 0x4)

}; // Size: 0x98

class UMaterialExpressionBoolAnd : public UMaterialExpressionBoolOperator
{
}; // Size: 0x58

class UMaterialExpressionBoolNot : public UMaterialExpression
{
    FExpressionInput Input;                                                           // 0x0040 (size: 0xC)

}; // Size: 0x58

class UMaterialExpressionBoolOperator : public UMaterialExpression
{
    uint32 NumParams;                                                                 // 0x0040 (size: 0x4)
    TEnumAsByte<EMaterialExpressionBoolOperator> OperatorType;                        // 0x0044 (size: 0x1)
    TArray<FExpressionInput> Inputs;                                                  // 0x0048 (size: 0x10)

}; // Size: 0x58

class UMaterialExpressionBoolOr : public UMaterialExpressionBoolOperator
{
}; // Size: 0x58

class UMaterialExpressionLandscapeLayerBlendSharp : public UMaterialExpressionLandscapeLayerIgnition
{
    FExpressionInput PreviewMode;                                                     // 0x0040 (size: 0xC)
    FExpressionInput AlternativeBlendMode;                                            // 0x0054 (size: 0xC)
    FExpressionInput LegacyBlendMode;                                                 // 0x0068 (size: 0xC)
    TArray<FLayerBlendSharpInput> Layers;                                             // 0x0080 (size: 0x10)
    FGuid ExpressionGUID;                                                             // 0x0090 (size: 0x10)

}; // Size: 0xA0

class UMaterialExpressionTerrainLayerBlendSharp : public UMaterialExpressionLandscapeLayerIgnition
{
    FExpressionInput PreviewMode;                                                     // 0x0040 (size: 0xC)
    TArray<FTerrainLayerBlendInput> Layers;                                           // 0x0058 (size: 0x10)
    FGuid ExpressionGUID;                                                             // 0x0068 (size: 0x10)

}; // Size: 0x78

#endif
