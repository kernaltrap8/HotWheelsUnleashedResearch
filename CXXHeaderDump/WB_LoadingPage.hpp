#ifndef UE4SS_SDK_WB_LoadingPage_HPP
#define UE4SS_SDK_WB_LoadingPage_HPP

class UWB_LoadingPage_C : public UIgnitionLoadingScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02C0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02C8 (size: 0x8)
    class UWB_LoaderWidget_C* WB_LoaderWidget;                                        // 0x02D0 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_LoadingPage(int32 EntryPoint);
}; // Size: 0x2D8

#endif
