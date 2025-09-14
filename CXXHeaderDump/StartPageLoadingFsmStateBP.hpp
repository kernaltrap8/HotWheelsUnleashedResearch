#ifndef UE4SS_SDK_StartPageLoadingFsmStateBP_HPP
#define UE4SS_SDK_StartPageLoadingFsmStateBP_HPP

class UStartPageLoadingFsmStateBP_C : public UIgnitionFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0048 (size: 0x8)

    void OnEnter();
    void ExecuteUbergraph_StartPageLoadingFsmStateBP(int32 EntryPoint);
}; // Size: 0x50

#endif
