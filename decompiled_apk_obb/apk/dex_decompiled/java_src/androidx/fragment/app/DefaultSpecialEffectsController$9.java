package androidx.fragment.app;
// SourceFile: DefaultSpecialEffectsController.java from classes.dex
class DefaultSpecialEffectsController$9 implements java.lang.Runnable {
    final androidx.fragment.app.DefaultSpecialEffectsController this$0;
    final androidx.fragment.app.SpecialEffectsController$Operation val$operation;
    final androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo val$transitionInfo;

    <init>(androidx.fragment.app.DefaultSpecialEffectsController, androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo, androidx.fragment.app.SpecialEffectsController$Operation):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$9->this$0:androidx.fragment.app.DefaultSpecialEffectsController
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$9->val$transitionInfo:androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$9->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=42, instructions=19, tries=0
        // const-string: "Transition for operation "
        // const-string: "has completed"
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$9->val$transitionInfo:androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo
        // field-ref: androidx.fragment.app.DefaultSpecialEffectsController$9->val$operation:androidx.fragment.app.SpecialEffectsController$Operation
        // invoke: androidx.fragment.app.DefaultSpecialEffectsController$TransitionInfo.completeSpecialEffect():void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
}
