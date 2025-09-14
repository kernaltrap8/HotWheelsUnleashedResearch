#ifndef UE4SS_SDK_WB_StartPage_HPP
#define UE4SS_SDK_WB_StartPage_HPP

class UWB_StartPage_C : public UGameStartPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UWidgetAnimation* LoopEnterAnimation;                                       // 0x02E8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02F0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02F8 (size: 0x8)
    class UHorizontalBox* HorizontalBoxLoading;                                       // 0x0300 (size: 0x8)
    class UImage* StartLine;                                                          // 0x0308 (size: 0x8)
    class UWB_ButtonStartWidget_C* WB_ButtonStartWidget;                              // 0x0310 (size: 0x8)
    class UWB_LoaderWidget_C* WB_LoaderWidget;                                        // 0x0318 (size: 0x8)
    class UWB_WelcomeWidget_C* WB_WelcomeWidget;                                      // 0x0320 (size: 0x8)

    void Start Loading();
    void Construct();
    void ExecuteUbergraph_WB_StartPage(int32 EntryPoint);
}; // Size: 0x328

#endif
