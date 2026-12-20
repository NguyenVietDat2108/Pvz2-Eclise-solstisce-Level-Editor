package androidx.activity;
// SourceFile: ComponentActivity.java from classes.dex
class ComponentActivity$2 extends androidx.activity.result.ActivityResultRegistry {
    final androidx.activity.ComponentActivity this$0;

    <init>(androidx.activity.ComponentActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.ComponentActivity$2->this$0:androidx.activity.ComponentActivity
        // invoke: androidx.activity.result.ActivityResultRegistry.<init>():void
    }
    public onLaunch(int, androidx.activity.result.contract.ActivityResultContract, java.lang.Object, androidx.core.app.ActivityOptionsCompat):void {
        // registers=13, insnsUnits=169, instructions=85, tries=1
        // const-string: "androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE"
        // const-string: "androidx.activity.result.contract.action.REQUEST_PERMISSIONS"
        // const-string: "androidx.activity.result.contract.extra.PERMISSIONS"
        // const-string: "androidx.activity.result.contract.action.INTENT_SENDER_REQUEST"
        // const-string: "androidx.activity.result.contract.extra.INTENT_SENDER_REQUEST"
        // type-ref: android.os.Handler
        // type-ref: androidx.activity.ComponentActivity$2$1
        // type-ref: java.lang.String[]
        // type-ref: androidx.activity.result.IntentSenderRequest
        // type-ref: android.os.Handler
        // type-ref: androidx.activity.ComponentActivity$2$2
        // field-ref: androidx.activity.ComponentActivity$2->this$0:androidx.activity.ComponentActivity
        // invoke: androidx.activity.result.contract.ActivityResultContract.getSynchronousResult(android.content.Context, java.lang.Object):androidx.activity.result.contract.ActivityResultContract$SynchronousResult
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: androidx.activity.ComponentActivity$2$1.<init>(androidx.activity.ComponentActivity$2, int, androidx.activity.result.contract.ActivityResultContract$SynchronousResult):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: androidx.activity.result.contract.ActivityResultContract.createIntent(android.content.Context, java.lang.Object):android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.activity.ComponentActivity.getClassLoader():java.lang.ClassLoader
        // invoke: android.content.Intent.setExtrasClassLoader(java.lang.ClassLoader):void
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.getBundleExtra(java.lang.String):android.os.Bundle
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: androidx.core.app.ActivityOptionsCompat.toBundle():android.os.Bundle
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.getStringArrayExtra(java.lang.String):java.lang.String[]
        // invoke: androidx.core.app.ActivityCompat.requestPermissions(android.app.Activity, java.lang.String[], int):void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: androidx.activity.result.IntentSenderRequest.getIntentSender():android.content.IntentSender
        // invoke: androidx.activity.result.IntentSenderRequest.getFillInIntent():android.content.Intent
        // invoke: androidx.activity.result.IntentSenderRequest.getFlagsMask():int
        // invoke: androidx.activity.result.IntentSenderRequest.getFlagsValues():int
        // invoke: androidx.core.app.ActivityCompat.startIntentSenderForResult(android.app.Activity, android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: androidx.activity.ComponentActivity$2$2.<init>(androidx.activity.ComponentActivity$2, int, android.content.IntentSender$SendIntentException):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: androidx.core.app.ActivityCompat.startActivityForResult(android.app.Activity, android.content.Intent, int, android.os.Bundle):void
    }
}
