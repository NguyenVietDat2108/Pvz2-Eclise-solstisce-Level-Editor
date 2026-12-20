package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$5 implements androidx.core.os.CancellationSignal$OnCancelListener {
    final androidx.fragment.app.DefaultSpecialEffectsController this$0;
    final androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo val$animationInfo;
    final android.view.ViewGroup val$container;
    final androidx.fragment.app.SpecialEffectsController$Operation val$operation;
    final android.view.View val$viewToAnimate;

    <init>(androidx.fragment.app.DefaultSpecialEffectsController, android.view.View, android.view.ViewGroup, androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo, androidx.fragment.app.SpecialEffectsController$Operation):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->this$0:androidx.fragment.app.DefaultSpecialEffectsController
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->val$viewToAnimate:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->val$container:android.view.ViewGroup
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->val$animationInfo:androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: java.lang.Object.<init>():void
    }
    public onCancel():void {
        // registers=3, insnsUnits=54, instructions=24, tries=0
        // const-string: "Animation from operation "
        // const-string: " has been cancelled."
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->val$viewToAnimate:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->val$container:android.view.ViewGroup
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->val$viewToAnimate:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->val$animationInfo:androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$5->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: android.view.View.clearAnimation():void
        // invoke: android.view.ViewGroup.endViewTransition(android.view.View):void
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
