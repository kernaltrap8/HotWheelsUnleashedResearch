#ifndef UE4SS_SDK_ForceCheatsFsmStateBP_HPP
#define UE4SS_SDK_ForceCheatsFsmStateBP_HPP

class UForceCheatsFsmStateBP_C : public UIgnitionFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0048 (size: 0x8)
    class UGameCheatManager* CheatsManager;                                           // 0x0050 (size: 0x8)

    void OnEnter();
    void ExecuteUbergraph_ForceCheatsFsmStateBP(int32 EntryPoint);
}; // Size: 0x58

#endif
