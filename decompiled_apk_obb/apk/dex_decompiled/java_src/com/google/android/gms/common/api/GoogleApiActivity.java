package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class GoogleApiActivity extends android.app.Activity implements android.content.DialogInterface$OnCancelListener {
    protected int zaa;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // invoke: android.app.Activity.<init>():void
    }
    public static zaa(android.content.Context, android.app.PendingIntent, int, boolean):android.content.Intent {
        // registers=6, insnsUnits=23, instructions=10, tries=0
        // const-string: "pending_intent"
        // const-string: "failing_client_id"
        // const-string: "notify_manager"
        // type-ref: android.content.Intent
        // type-ref: com.google.android.gms.common.api.GoogleApiActivity
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
    }
    private final zab():void {
        // registers=13, insnsUnits=202, instructions=103, tries=1
        // const-string: "GoogleApiActivity"
        // const-string: "Activity started without extras"
        // const-string: "pending_intent"
        // const-string: "error_code"
        // const-string: "Activity started without resolution"
        // const-string: "Failed to launch pendingIntent"
        // const-string: "notify_manager"
        // const-string: "failing_client_id"
        // const-string: "Activity not found while launching "
        // const-string: "."
        // const-string: "generic"
        // const-string: " This may occur when resolving Google Play services connection issues on emulators with Google APIs but not Google Play Store."
        // type-ref: android.app.PendingIntent
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.finish():void
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.finish():void
        // invoke: android.app.PendingIntent.getIntentSender():android.content.IntentSender
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.finish():void
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaa(android.content.Context):com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaq(com.google.android.gms.common.ConnectionResult, int):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.finish():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.GoogleApiAvailability.showErrorDialogFragment(android.app.Activity, int, int, android.content.DialogInterface$OnCancelListener):boolean
    }
    protected final onActivityResult(int, int, android.content.Intent):void {
        // registers=7, insnsUnits=72, instructions=37, tries=0
        // const-string: "notify_manager"
        // const-string: "failing_client_id"
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // invoke: android.app.Activity.onActivityResult(int, int, android.content.Intent):void
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.setResult(int, android.content.Intent):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaa(android.content.Context):com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zaq(com.google.android.gms.common.ConnectionResult, int):void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zai():void
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.setResult(int, android.content.Intent):void
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.finish():void
    }
    public final onCancel(android.content.DialogInterface):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.setResult(int):void
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.finish():void
    }
    protected final onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "resolution"
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.google.android.gms.common.api.GoogleApiActivity.zab():void
    }
    protected final onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "resolution"
        // field-ref: com.google.android.gms.common.api.GoogleApiActivity->zaa:int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.app.Activity.onSaveInstanceState(android.os.Bundle):void
    }
}
