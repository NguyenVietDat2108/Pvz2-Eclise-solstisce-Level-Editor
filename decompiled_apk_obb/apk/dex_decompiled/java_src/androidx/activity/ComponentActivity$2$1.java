package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
class ComponentActivity$2$1 implements java.lang.Runnable {
    final androidx.activity.ComponentActivity$2 this$1;
    final int val$requestCode;
    final androidx.activity.result.contract.ActivityResultContract$SynchronousResult val$synchronousResult;

    <init>(androidx.activity.ComponentActivity$2, int, androidx.activity.result.contract.ActivityResultContract$SynchronousResult):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.activity.ComponentActivity$2$1->this$1:androidx.activity.ComponentActivity$2
        // field-ref: androidx.activity.ComponentActivity$2$1->val$requestCode:int
        // field-ref: androidx.activity.ComponentActivity$2$1->val$synchronousResult:androidx.activity.result.contract.ActivityResultContract$SynchronousResult
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.activity.ComponentActivity$2$1->this$1:androidx.activity.ComponentActivity$2
        // field-ref: androidx.activity.ComponentActivity$2$1->val$requestCode:int
        // field-ref: androidx.activity.ComponentActivity$2$1->val$synchronousResult:androidx.activity.result.contract.ActivityResultContract$SynchronousResult
        // invoke: androidx.activity.result.contract.ActivityResultContract$SynchronousResult.getValue():java.lang.Object
        // invoke: androidx.activity.ComponentActivity$2.dispatchResult(int, java.lang.Object):boolean
    }
}
