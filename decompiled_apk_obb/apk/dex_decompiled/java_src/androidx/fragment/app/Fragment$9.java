package androidx.fragment.app;
// SourceFile: Fragment.java from classes.dex
class Fragment$9 extends androidx.activity.result.ActivityResultLauncher {
    final androidx.fragment.app.Fragment this$0;
    final androidx.activity.result.contract.ActivityResultContract val$contract;
    final java.util.concurrent.atomic.AtomicReference val$ref;

    <init>(androidx.fragment.app.Fragment, java.util.concurrent.atomic.AtomicReference, androidx.activity.result.contract.ActivityResultContract):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.Fragment$9->this$0:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment$9->val$ref:java.util.concurrent.atomic.AtomicReference
        // field-ref: androidx.fragment.app.Fragment$9->val$contract:androidx.activity.result.contract.ActivityResultContract
        // invoke: androidx.activity.result.ActivityResultLauncher.<init>():void
    }
    public getContract():androidx.activity.result.contract.ActivityResultContract {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.Fragment$9->val$contract:androidx.activity.result.contract.ActivityResultContract
    }
    public launch(java.lang.Object, androidx.core.app.ActivityOptionsCompat):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "Operation cannot be started before fragment is in created state"
        // type-ref: androidx.activity.result.ActivityResultLauncher
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.Fragment$9->val$ref:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: androidx.activity.result.ActivityResultLauncher.launch(java.lang.Object, androidx.core.app.ActivityOptionsCompat):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public unregister():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: androidx.activity.result.ActivityResultLauncher
        // field-ref: androidx.fragment.app.Fragment$9->val$ref:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultLauncher.unregister():void
    }
}
