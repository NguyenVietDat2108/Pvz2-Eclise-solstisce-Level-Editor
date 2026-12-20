package androidx.fragment.app;
// SourceFile: FragmentManager.java from classes.dex
class FragmentManager$FragmentIntentSenderContract extends androidx.activity.result.contract.ActivityResultContract {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.result.contract.ActivityResultContract.<init>():void
    }
    public createIntent(android.content.Context, androidx.activity.result.IntentSenderRequest):android.content.Intent {
        // registers=6, insnsUnits=101, instructions=48, tries=0
        // const-string: "androidx.activity.result.contract.action.INTENT_SENDER_REQUEST"
        // const-string: "androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE"
        // const-string: "androidx.fragment.extra.ACTIVITY_OPTIONS_BUNDLE"
        // const-string: "androidx.activity.result.contract.extra.INTENT_SENDER_REQUEST"
        // const-string: "CreateIntent created the following intent: "
        // const-string: "FragmentManager"
        // type-ref: android.content.Intent
        // type-ref: androidx.activity.result.IntentSenderRequest$Builder
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: androidx.activity.result.IntentSenderRequest.getFillInIntent():android.content.Intent
        // invoke: android.content.Intent.getBundleExtra(java.lang.String):android.os.Bundle
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: androidx.activity.result.IntentSenderRequest.getIntentSender():android.content.IntentSender
        // invoke: androidx.activity.result.IntentSenderRequest$Builder.<init>(android.content.IntentSender):void
        // invoke: androidx.activity.result.IntentSenderRequest$Builder.setFillInIntent(android.content.Intent):androidx.activity.result.IntentSenderRequest$Builder
        // invoke: androidx.activity.result.IntentSenderRequest.getFlagsValues():int
        // invoke: androidx.activity.result.IntentSenderRequest.getFlagsMask():int
        // invoke: androidx.activity.result.IntentSenderRequest$Builder.setFlags(int, int):androidx.activity.result.IntentSenderRequest$Builder
        // invoke: androidx.activity.result.IntentSenderRequest$Builder.build():androidx.activity.result.IntentSenderRequest
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public createIntent(android.content.Context, java.lang.Object):android.content.Intent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.activity.result.IntentSenderRequest
        // invoke: androidx.fragment.app.FragmentManager$FragmentIntentSenderContract.createIntent(android.content.Context, androidx.activity.result.IntentSenderRequest):android.content.Intent
    }
    public parseResult(int, android.content.Intent):androidx.activity.result.ActivityResult {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.activity.result.ActivityResult
        // invoke: androidx.activity.result.ActivityResult.<init>(int, android.content.Intent):void
    }
    public parseResult(int, android.content.Intent):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentManager$FragmentIntentSenderContract.parseResult(int, android.content.Intent):androidx.activity.result.ActivityResult
    }
}
