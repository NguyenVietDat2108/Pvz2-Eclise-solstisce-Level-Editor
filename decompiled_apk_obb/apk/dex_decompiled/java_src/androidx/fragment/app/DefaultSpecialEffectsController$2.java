package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$2 extends android.animation.AnimatorListenerAdapter {
    final androidx.fragment.app.DefaultSpecialEffectsController this$0;
    final androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo val$animationInfo;
    final android.view.ViewGroup val$container;
    final boolean val$isHideOperation;
    final androidx.fragment.app.SpecialEffectsController$Operation val$operation;
    final android.view.View val$viewToAnimate;

    <init>(androidx.fragment.app.DefaultSpecialEffectsController, android.view.ViewGroup, android.view.View, boolean, androidx.fragment.app.SpecialEffectsController$Operation, androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->this$0:androidx.fragment.app.DefaultSpecialEffectsController
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$container:android.view.ViewGroup
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$viewToAnimate:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$isHideOperation:boolean
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$animationInfo:androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo
        // invoke: android.animation.AnimatorListenerAdapter.<init>():void
    }
    public onAnimationEnd(android.animation.Animator):void {
        // registers=3, insnsUnits=64, instructions=29, tries=0
        // const-string: "Animator from operation "
        // const-string: " has ended."
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$container:android.view.ViewGroup
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$viewToAnimate:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$isHideOperation:boolean
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$viewToAnimate:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$animationInfo:androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$2->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: android.view.ViewGroup.endViewTransition(android.view.View):void
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation.getFinalState():androidx.fragment.app.SpecialEffectsController$Operation$State
        // invoke: androidx.fragment.app.SpecialEffectsController$Operation$State.applyState(android.view.View):void
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo.completeSpecialEffect():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
}
