package androidx.activity.result;
// SourceFile: IntentSenderRequest.java from classes.dex
public final class IntentSenderRequest$Builder {
    private android.content.Intent mFillInIntent;
    private int mFlagsMask;
    private int mFlagsValues;
    private android.content.IntentSender mIntentSender;

    public <init>(android.app.PendingIntent):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.app.PendingIntent.getIntentSender():android.content.IntentSender
        // invoke: androidx.activity.result.IntentSenderRequest$Builder.<init>(android.content.IntentSender):void
    }
    public <init>(android.content.IntentSender):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.activity.result.IntentSenderRequest$Builder->mIntentSender:android.content.IntentSender
        // invoke: java.lang.Object.<init>():void
    }
    public build():androidx.activity.result.IntentSenderRequest {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.activity.result.IntentSenderRequest
        // field-ref: androidx.activity.result.IntentSenderRequest$Builder->mIntentSender:android.content.IntentSender
        // field-ref: androidx.activity.result.IntentSenderRequest$Builder->mFillInIntent:android.content.Intent
        // field-ref: androidx.activity.result.IntentSenderRequest$Builder->mFlagsMask:int
        // field-ref: androidx.activity.result.IntentSenderRequest$Builder->mFlagsValues:int
        // invoke: androidx.activity.result.IntentSenderRequest.<init>(android.content.IntentSender, android.content.Intent, int, int):void
    }
    public setFillInIntent(android.content.Intent):androidx.activity.result.IntentSenderRequest$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.activity.result.IntentSenderRequest$Builder->mFillInIntent:android.content.Intent
    }
    public setFlags(int, int):androidx.activity.result.IntentSenderRequest$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.activity.result.IntentSenderRequest$Builder->mFlagsValues:int
        // field-ref: androidx.activity.result.IntentSenderRequest$Builder->mFlagsMask:int
    }
}
