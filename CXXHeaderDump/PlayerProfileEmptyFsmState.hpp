#ifndef UE4SS_SDK_PlayerProfileEmptyFsmState_HPP
#define UE4SS_SDK_PlayerProfileEmptyFsmState_HPP

class UPlayerProfileEmptyFsmState_C : public UIgnitionFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0048 (size: 0x8)

    void ExecuteUbergraph_PlayerProfileEmptyFsmState(int32 EntryPoint);
}; // Size: 0x50

#endif
