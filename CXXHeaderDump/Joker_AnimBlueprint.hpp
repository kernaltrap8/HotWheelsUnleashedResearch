#ifndef UE4SS_SDK_Joker_AnimBlueprint_HPP
#define UE4SS_SDK_Joker_AnimBlueprint_HPP

class UJoker_AnimBlueprint_C : public UIgnitionAnimInstance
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
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Joker_AnimBlueprint_AnimGraphNode_TransitionResult_5260AEC14DDB95470855B08631AC5E97();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Joker_AnimBlueprint_AnimGraphNode_TransitionResult_50B0A3FF46742C8D97CA5681541AF4BF();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Joker_AnimBlueprint_AnimGraphNode_TransitionResult_AED47294445D33AB14B0249C9A5796D6();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Joker_AnimBlueprint_AnimGraphNode_TransitionResult_D46EB64F4714DA78E0932FAEDE19A45B();
    void AnimNotify_evento();
    void AnimNotify_reset();
    void ExecuteUbergraph_Joker_AnimBlueprint(int32 EntryPoint);
}; // Size: 0x6AC

#endif
