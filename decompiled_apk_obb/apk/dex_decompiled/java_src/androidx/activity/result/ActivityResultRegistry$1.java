package androidx.activity.result;
// SourceFile: ActivityResultRegistry.java from classes.dex
class ActivityResultRegistry$1 implements androidx.lifecycle.LifecycleEventObserver {
    final androidx.activity.result.ActivityResultRegistry this$0;
    final androidx.activity.result.ActivityResultCallback val$callback;
    final androidx.activity.result.contract.ActivityResultContract val$contract;
    final java.lang.String val$key;

    <init>(androidx.activity.result.ActivityResultRegistry, java.lang.String, androidx.activity.result.ActivityResultCallback, androidx.activity.result.contract.ActivityResultContract):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$callback:androidx.activity.result.ActivityResultCallback
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$contract:androidx.activity.result.contract.ActivityResultContract
        // invoke: java.lang.Object.<init>():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=6, insnsUnits=139, instructions=67, tries=0
        // type-ref: androidx.activity.result.ActivityResultRegistry$CallbackAndContract
        // type-ref: androidx.activity.result.ActivityResult
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToCallback:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$callback:androidx.activity.result.ActivityResultCallback
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$contract:androidx.activity.result.contract.ActivityResultContract
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry->mParsedPendingResults:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$callback:androidx.activity.result.ActivityResultCallback
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry->mPendingResults:android.os.Bundle
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$callback:androidx.activity.result.ActivityResultCallback
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$contract:androidx.activity.result.contract.ActivityResultContract
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToCallback:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$key:java.lang.String
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry$1->val$key:java.lang.String
        // invoke: androidx.lifecycle.Lifecycle$Event.equals(java.lang.Object):boolean
        // invoke: androidx.activity.result.ActivityResultRegistry$CallbackAndContract.<init>(androidx.activity.result.ActivityResultCallback, androidx.activity.result.contract.ActivityResultContract):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultCallback.onActivityResult(java.lang.Object):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: androidx.activity.result.ActivityResult.getResultCode():int
        // invoke: androidx.activity.result.ActivityResult.getData():android.content.Intent
        // invoke: androidx.activity.result.contract.ActivityResultContract.parseResult(int, android.content.Intent):java.lang.Object
        // invoke: androidx.activity.result.ActivityResultCallback.onActivityResult(java.lang.Object):void
        // invoke: androidx.lifecycle.Lifecycle$Event.equals(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.Lifecycle$Event.equals(java.lang.Object):boolean
        // invoke: androidx.activity.result.ActivityResultRegistry.unregister(java.lang.String):void
    }
}
