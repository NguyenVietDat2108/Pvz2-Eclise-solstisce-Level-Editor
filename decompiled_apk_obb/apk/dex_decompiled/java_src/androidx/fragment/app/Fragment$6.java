package androidx.fragment.app;
// SourceFile: Fragment.java from classes.dex
class Fragment$6 implements androidx.arch.core.util.Function {
    final androidx.fragment.app.Fragment this$0;

    <init>(androidx.fragment.app.Fragment):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.Fragment$6->this$0:androidx.fragment.app.Fragment
        // invoke: java.lang.Object.<init>():void
    }
    public apply(java.lang.Void):androidx.activity.result.ActivityResultRegistry {
        // registers=2, insnsUnits=30, instructions=16, tries=0
        // type-ref: androidx.activity.result.ActivityResultRegistryOwner
        // type-ref: androidx.activity.result.ActivityResultRegistryOwner
        // field-ref: androidx.fragment.app.Fragment$6->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment$6->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.Fragment$6->this$0:androidx.fragment.app.Fragment
        // invoke: androidx.activity.result.ActivityResultRegistryOwner.getActivityResultRegistry():androidx.activity.result.ActivityResultRegistry
        // invoke: androidx.fragment.app.Fragment.requireActivity():androidx.fragment.app.FragmentActivity
        // invoke: androidx.fragment.app.FragmentActivity.getActivityResultRegistry():androidx.activity.result.ActivityResultRegistry
    }
    public apply(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void
        // invoke: androidx.fragment.app.Fragment$6.apply(java.lang.Void):androidx.activity.result.ActivityResultRegistry
    }
}
