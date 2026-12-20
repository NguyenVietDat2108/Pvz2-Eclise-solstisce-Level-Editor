package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$3 implements androidx.core.os.CancellationSignal$OnCancelListener {
    final androidx.fragment.app.DefaultSpecialEffectsController this$0;
    final android.animation.Animator val$animator;
    final androidx.fragment.app.SpecialEffectsController$Operation val$operation;

    <init>(androidx.fragment.app.DefaultSpecialEffectsController, android.animation.Animator, androidx.fragment.app.SpecialEffectsController$Operation):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$3->this$0:androidx.fragment.app.DefaultSpecialEffectsController
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$3->val$animator:android.animation.Animator
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$3->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: java.lang.Object.<init>():void
    }
    public onCancel():void {
        // registers=3, insnsUnits=42, instructions=19, tries=0
        // const-string: "Animator from operation "
        // const-string: " has been canceled."
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$3->val$animator:android.animation.Animator
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$3->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: android.animation.Animator.end():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
}
