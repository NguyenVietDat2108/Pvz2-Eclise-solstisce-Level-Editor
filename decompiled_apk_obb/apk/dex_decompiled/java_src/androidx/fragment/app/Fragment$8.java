package androidx.fragment.app;
// SourceFile: Fragment.java from classes.dex
class Fragment$8 extends androidx.fragment.app.Fragment$OnPreAttachedListener {
    final androidx.fragment.app.Fragment this$0;
    final androidx.activity.result.ActivityResultCallback val$callback;
    final androidx.activity.result.contract.ActivityResultContract val$contract;
    final java.util.concurrent.atomic.AtomicReference val$ref;
    final androidx.arch.core.util.Function val$registryProvider;

    <init>(androidx.fragment.app.Fragment, androidx.arch.core.util.Function, java.util.concurrent.atomic.AtomicReference, androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):void {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.fragment.app.Fragment$8->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment$8->val$registryProvider:androidx.arch.core.util.Function
        // field-ref: androidx.fragment.app.Fragment$8->val$ref:java.util.concurrent.atomic.AtomicReference
        // field-ref: androidx.fragment.app.Fragment$8->val$contract:androidx.activity.result.contract.ActivityResultContract
        // field-ref: androidx.fragment.app.Fragment$8->val$callback:androidx.activity.result.ActivityResultCallback
        // invoke: androidx.fragment.app.Fragment$OnPreAttachedListener.<init>(androidx.fragment.app.Fragment$1):void
    }
    onPreAttached():void {
        // registers=7, insnsUnits=31, instructions=16, tries=0
        // type-ref: androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.fragment.app.Fragment$8->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment$8->val$registryProvider:androidx.arch.core.util.Function
        // field-ref: androidx.fragment.app.Fragment$8->val$ref:java.util.concurrent.atomic.AtomicReference
        // field-ref: androidx.fragment.app.Fragment$8->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment$8->val$contract:androidx.activity.result.contract.ActivityResultContract
        // field-ref: androidx.fragment.app.Fragment$8->val$callback:androidx.activity.result.ActivityResultCallback
        // invoke: androidx.fragment.app.Fragment.generateActivityResultKey():java.lang.String
        // invoke: androidx.arch.core.util.Function.apply(java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultRegistry.register(java.lang.String, androidx.lifecycle.LifecycleOwner, androidx.activity.result.contract.ActivityResultContract, androidx.activity.result.ActivityResultCallback):androidx.activity.result.ActivityResultLauncher
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
}
