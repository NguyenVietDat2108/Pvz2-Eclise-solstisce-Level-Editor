package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$4 implements android.view.animation.Animation$AnimationListener {
    final androidx.fragment.app.DefaultSpecialEffectsController this$0;
    final androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo val$animationInfo;
    final android.view.ViewGroup val$container;
    final androidx.fragment.app.SpecialEffectsController$Operation val$operation;
    final android.view.View val$viewToAnimate;

    <init>(androidx.fragment.app.DefaultSpecialEffectsController, androidx.fragment.app.SpecialEffectsController$Operation, android.view.ViewGroup, android.view.View, androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$4->this$0:androidx.fragment.app.DefaultSpecialEffectsController
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$4->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$4->val$container:android.view.ViewGroup
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$4->val$viewToAnimate:android.view.View
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$4->val$animationInfo:androidx.fragment.app.DefaultSpecialEffectsController$AnimationInfo
        // invoke: java.lang.Object.<init>():void
    }
    public onAnimationEnd(android.view.animation.Animation):void {
        // registers=3, insnsUnits=47, instructions=21, tries=0
        // const-string: "Animation from operation "
        // const-string: " has ended."
        // const-string: "FragmentManager"
        // type-ref: androidx.fragment.app.DefaultSpecialEffectsController$4$1
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$4->val$container:android.view.ViewGroup
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$4->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$4$1.<init>(androidx.fragment.app.DefaultSpecialEffectsController$4):void
        // invoke: android.view.ViewGroup.post(java.lang.Runnable):boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public onAnimationRepeat(android.view.animation.Animation):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAnimationStart(android.view.animation.Animation):void {
        // registers=3, insnsUnits=37, instructions=17, tries=0
        // const-string: "Animation from operation "
        // const-string: " has reached onAnimationStart."
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$4->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
}
