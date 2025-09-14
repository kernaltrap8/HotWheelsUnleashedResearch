#ifndef UE4SS_SDK_WB_LiveryEditorAxisWidget_HPP
#define UE4SS_SDK_WB_LiveryEditorAxisWidget_HPP

class UWB_LiveryEditorAxisWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0290 (size: 0x8)
    class UHorizontalBox* Box_Depth;                                                  // 0x0298 (size: 0x8)
    class UHorizontalBox* Box_Opacity;                                                // 0x02A0 (size: 0x8)
    class UHorizontalBox* Box_Rotation;                                               // 0x02A8 (size: 0x8)
    class UHorizontalBox* Box_SkewnessX;                                              // 0x02B0 (size: 0x8)
    class UHorizontalBox* Box_SkewnessY;                                              // 0x02B8 (size: 0x8)
    class UHorizontalBox* Box_XAxis;                                                  // 0x02C0 (size: 0x8)
    class UHorizontalBox* Box_YAxis;                                                  // 0x02C8 (size: 0x8)
    class UIgnitionTextBlock* TextValue_Depth;                                        // 0x02D0 (size: 0x8)
    class UIgnitionTextBlock* TextValue_Opacity;                                      // 0x02D8 (size: 0x8)
    class UIgnitionTextBlock* TextValue_Rotation;                                     // 0x02E0 (size: 0x8)
    class UIgnitionTextBlock* TextValue_ScaleX;                                       // 0x02E8 (size: 0x8)
    class UIgnitionTextBlock* TextValue_ScaleY;                                       // 0x02F0 (size: 0x8)
    class UIgnitionTextBlock* TextValue_SkewnessX;                                    // 0x02F8 (size: 0x8)
    class UIgnitionTextBlock* TextValue_SkewnessY;                                    // 0x0300 (size: 0x8)
    class UIgnitionTextBlock* TextValue_XAxis;                                        // 0x0308 (size: 0x8)
    class UIgnitionTextBlock* TextValue_YAxis;                                        // 0x0310 (size: 0x8)

    void SetAdvancedDisplayMode(bool bIsAdvanced);
    void UpdateInfoAdvanced();
    void UpdateInfoNormal();
    void UpdateFloatText(float InValue, class UIgnitionTextBlock* InText);
    void UpdateLayerInfo(FLayerEditingUIInfo LayerUIInfo, ELayerEditingMode LayerEditingMode);
    void Construct();
    void ExecuteUbergraph_WB_LiveryEditorAxisWidget(int32 EntryPoint);
}; // Size: 0x318

#endif
