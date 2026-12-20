package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
class ComponentActivity$2$2 implements java.lang.Runnable {
    final androidx.activity.ComponentActivity$2 this$1;
    final android.content.IntentSender$SendIntentException val$e;
    final int val$requestCode;

    <init>(androidx.activity.ComponentActivity$2, int, android.content.IntentSender$SendIntentException):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.activity.ComponentActivity$2$2->this$1:androidx.activity.ComponentActivity$2
        // field-ref: androidx.activity.ComponentActivity$2$2->val$requestCode:int
        // field-ref: androidx.activity.ComponentActivity$2$2->val$e:android.content.IntentSender$SendIntentException
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // const-string: "androidx.activity.result.contract.action.INTENT_SENDER_REQUEST"
        // const-string: "androidx.activity.result.contract.extra.SEND_INTENT_EXCEPTION"
        // type-ref: android.content.Intent
        // field-ref: androidx.activity.ComponentActivity$2$2->this$1:androidx.activity.ComponentActivity$2
        // field-ref: androidx.activity.ComponentActivity$2$2->val$requestCode:int
        // field-ref: androidx.activity.ComponentActivity$2$2->val$e:android.content.IntentSender$SendIntentException
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.io.Serializable):android.content.Intent
        // invoke: androidx.activity.ComponentActivity$2.dispatchResult(int, int, android.content.Intent):boolean
    }
}
