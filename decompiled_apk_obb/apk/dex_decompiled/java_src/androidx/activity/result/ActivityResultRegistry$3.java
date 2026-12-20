package androidx.activity.result;
// SourceFile: ActivityResultRegistry.java from classes.dex
class ActivityResultRegistry$3 extends androidx.activity.result.ActivityResultLauncher {
    final androidx.activity.result.ActivityResultRegistry this$0;
    final androidx.activity.result.contract.ActivityResultContract val$contract;
    final java.lang.String val$key;
    final int val$requestCode;

    <init>(androidx.activity.result.ActivityResultRegistry, java.lang.String, int, androidx.activity.result.contract.ActivityResultContract):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->val$requestCode:int
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->val$contract:androidx.activity.result.contract.ActivityResultContract
        // invoke: androidx.activity.result.ActivityResultLauncher.<init>():void
    }
    public getContract():androidx.activity.result.contract.ActivityResultContract {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->val$contract:androidx.activity.result.contract.ActivityResultContract
    }
    public launch(java.lang.Object, androidx.core.app.ActivityOptionsCompat):void {
        // registers=6, insnsUnits=38, instructions=19, tries=0
        // type-ref: java.lang.Integer
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry->mLaunchedKeys:java.util.ArrayList
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry->mKeyToRc:java.util.Map
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->val$key:java.lang.String
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->val$requestCode:int
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->val$contract:androidx.activity.result.contract.ActivityResultContract
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.activity.result.ActivityResultRegistry.onLaunch(int, androidx.activity.result.contract.ActivityResultContract, java.lang.Object, androidx.core.app.ActivityOptionsCompat):void
    }
    public unregister():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->this$0:androidx.activity.result.ActivityResultRegistry
        // field-ref: androidx.activity.result.ActivityResultRegistry$3->val$key:java.lang.String
        // invoke: androidx.activity.result.ActivityResultRegistry.unregister(java.lang.String):void
    }
}
