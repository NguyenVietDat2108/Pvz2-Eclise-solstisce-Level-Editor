package androidx.activity.result.contract;
// SourceFile: ActivityResultContracts.java from classes.dex
public final class ActivityResultContracts$StartIntentSenderForResult extends androidx.activity.result.contract.ActivityResultContract {
    public static final java.lang.String ACTION_INTENT_SENDER_REQUEST;
    public static final java.lang.String EXTRA_INTENT_SENDER_REQUEST;
    public static final java.lang.String EXTRA_SEND_INTENT_EXCEPTION;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, androidx.activity.result.IntentSenderRequest):android.content.Intent {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "androidx.activity.result.contract.action.INTENT_SENDER_REQUEST"
        // const-string: "androidx.activity.result.contract.extra.INTENT_SENDER_REQUEST"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.activity.result.IntentSenderRequest
        // invoke: androidx.activity.result.contract.ActivityResultContracts$StartIntentSenderForResult.createIntent(android.content.Context, androidx.activity.result.IntentSenderRequest):android.content.Intent
    }
    public parseResult(int, android.content.Intent):androidx.activity.result.ActivityResult {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.activity.result.ActivityResult
        // invoke: androidx.activity.result.ActivityResult.<init>(int, android.content.Intent):void
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContracts$StartIntentSenderForResult.parseResult(int, android.content.Intent):androidx.activity.result.ActivityResult
    }
}
