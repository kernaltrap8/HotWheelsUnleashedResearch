#ifndef UE4SS_SDK_Terrordactyl_AnimBlueprint_HPP
#define UE4SS_SDK_Terrordactyl_AnimBlueprint_HPP

class UTerrordactyl_AnimBlueprint_C : public UIgnitionAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0310 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0318 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3;                      // 0x0348 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x0370 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x0398 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x03C0 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x03E8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x0468 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0498 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0518 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0548 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x05C8 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x05F8 (size: 0xB0)
    int32 RandomAction;                                                               // 0x06A8 (size: 0x4)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Terrordactyl_AnimBlueprint_AnimGraphNode_TransitionResult_BA48047D4A23467771B61AA6A2FD397B();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Terrordactyl_AnimBlueprint_AnimGraphNode_TransitionResult_C86CCD69409067E67DBC28A470EA58E2();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Terrordactyl_AnimBlueprint_AnimGraphNode_TransitionResult_6033C5464AFD8D9E8A951BB8CF100405();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Terrordactyl_AnimBlueprint_AnimGraphNode_TransitionResult_9722175B4DDD12FC7691D8B08F806040();
    void AnimNotify_evento();
    void AnimNotify_reset();
    void ExecuteUbergraph_Terrordactyl_AnimBlueprint(int32 EntryPoint);
}; // Size: 0x6AC

#endif
