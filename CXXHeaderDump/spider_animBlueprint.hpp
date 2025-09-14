#ifndef UE4SS_SDK_spider_animBlueprint_HPP
#define UE4SS_SDK_spider_animBlueprint_HPP

class USpider_AnimBlueprint_C : public USpiderAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0320 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0328 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7;                      // 0x0358 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6;                      // 0x0380 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5;                      // 0x03A8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4;                      // 0x03D0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3;                      // 0x03F8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x0420 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x0448 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x0470 (size: 0x28)
    FAnimNode_SequenceEvaluator AnimGraphNode_SequenceEvaluator;                      // 0x0498 (size: 0x50)
    FAnimNode_StateResult AnimGraphNode_StateResult_3;                                // 0x04E8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x0518 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x0598 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x05C8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0648 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0678 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x06F8 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0728 (size: 0xB0)
    int32 RandomAction;                                                               // 0x07D8 (size: 0x4)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Spider_AnimBlueprint_AnimGraphNode_TransitionResult_DBC40DA447FF44E3D3BAEEBBC7997251();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Spider_AnimBlueprint_AnimGraphNode_TransitionResult_673D903144351BF76A50D49E1EA310B4();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Spider_AnimBlueprint_AnimGraphNode_TransitionResult_08830B0249EFB50193466EAA9FC2EFAC();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Spider_AnimBlueprint_AnimGraphNode_TransitionResult_C863BD7A47563F5FA6846AB4E0E6946B();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Spider_AnimBlueprint_AnimGraphNode_TransitionResult_D7C2DD5B4B2085A9B0A3249B55B523B5();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Spider_AnimBlueprint_AnimGraphNode_TransitionResult_1C1343B54C01D81BCEF9D7A55C1D5A48();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Spider_AnimBlueprint_AnimGraphNode_TransitionResult_5C0A448044E60B1CCA24558A2B70F4CF();
    void AnimNotify_evento();
    void AnimNotify_reset();
    void ExecuteUbergraph_Spider_AnimBlueprint(int32 EntryPoint);
}; // Size: 0x7DC

#endif
