package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$AnimationInfo extends androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo {
    private androidx.fragment.app.FragmentAnim$AnimationOrAnimator mAnimation;
    private boolean mIsPop;
    private boolean mLoadedAnim;

    <init>(androidx.fragment.app.SpecialEffectsController$Operation, androidx.core.os.CancellationSignal, boolean):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo->mLoadedAnim:boolean
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo->mIsPop:boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$SpecialEffectsInfo.<init>(androidx.fragment.app.SpecialEffectsController$Operation, androidx.core.os.CancellationSignal):void
    }
    getAnimation(android.content.Context):androidx.fragment.app.FragmentAnim$AnimationOrAnimator {
        // registers=6, insnsUnits=42, instructions=24, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo->mLoadedAnim:boolean
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo->mAnimation:androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // field-ref: androidx.fragment.app.SpecialEffectsController$Operation$State->VISIBLE:androidx.fragment.app.SpecialEffectsController$Operation$State
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo->mIsPop:boolean
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo->mAnimation:androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo->mLoadedAnim:boolean
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFragment():androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.getOperation():androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.FragmentAnim.loadAnimation(android.content.Context, androidx.fragment.app.Fragment, boolean, boolean):androidx.fragment.app.FragmentAnim$AnimationOrAnimator
    }
}
