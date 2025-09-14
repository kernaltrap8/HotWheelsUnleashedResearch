#ifndef UE4SS_SDK_WB_LiveryEditorLevelCounterWidget_HPP
#define UE4SS_SDK_WB_LiveryEditorLevelCounterWidget_HPP

class UWB_LiveryEditorLevelCounterWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextMaxShapes;                                          // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* TextNumShapes;                                          // 0x0290 (size: 0x8)

    void UpdateTotalLayersNum(int32 InLayersNum);
    void UpdateCurrentLayersNum(int32 InNumLayers);
}; // Size: 0x298

#endif
