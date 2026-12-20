package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class ProxyBillingActivity extends android.app.Activity {
    private android.os.ResultReceiver zza;
    private boolean zzb;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Activity.<init>():void
    }
    private final zza():android.content.Intent {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "com.android.vending.billing.PURCHASES_UPDATED"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: com.android.billingclient.api.ProxyBillingActivity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
    }
    protected onActivityResult(int, int, android.content.Intent):void {
        // registers=8, insnsUnits=148, instructions=71, tries=0
        // const-string: "ProxyBillingActivity"
        // const-string: "Activity finished with resultCode "
        // const-string: " and billing's responseCode: "
        // const-string: "Got null bundle!"
        // const-string: "RESPONSE_CODE"
        // const-string: "DEBUG_MESSAGE"
        // const-string: "An internal error occurred."
        // const-string: "Got onActivityResult with wrong requestCode: "
        // const-string: "; skipping..."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zza:android.os.ResultReceiver
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zzb:boolean
        // invoke: android.app.Activity.onActivityResult(int, int, android.content.Intent):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzg(android.content.Intent, java.lang.String):com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.ResultReceiver.send(int, android.os.Bundle):void
        // invoke: com.android.billingclient.api.ProxyBillingActivity.zza():android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.android.billingclient.api.ProxyBillingActivity.sendBroadcast(android.content.Intent):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.ProxyBillingActivity.finish():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=14, insnsUnits=194, instructions=98, tries=1
        // const-string: "result_receiver"
        // const-string: "ProxyBillingActivity"
        // const-string: "Launching Play Store billing flow"
        // const-string: "BUY_INTENT"
        // const-string: "SUBS_MANAGEMENT_INTENT"
        // const-string: "Got exception while trying to start a purchase flow: "
        // const-string: "RESPONSE_CODE"
        // const-string: "DEBUG_MESSAGE"
        // const-string: "An internal error occurred."
        // const-string: "Launching Play Store billing flow from savedInstanceState"
        // const-string: "send_cancelled_broadcast_if_finished"
        // type-ref: android.app.PendingIntent
        // type-ref: android.app.PendingIntent
        // type-ref: android.os.ResultReceiver
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.ResultReceiver
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zza:android.os.ResultReceiver
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zzb:boolean
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zza:android.os.ResultReceiver
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zzb:boolean
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zzb:boolean
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zza:android.os.ResultReceiver
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.ProxyBillingActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: com.android.billingclient.api.ProxyBillingActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: com.android.billingclient.api.ProxyBillingActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: com.android.billingclient.api.ProxyBillingActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: com.android.billingclient.api.ProxyBillingActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.app.PendingIntent.getIntentSender():android.content.IntentSender
        // invoke: android.content.Intent.<init>():void
        // invoke: com.android.billingclient.api.ProxyBillingActivity.startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: android.os.ResultReceiver.send(int, android.os.Bundle):void
        // invoke: com.android.billingclient.api.ProxyBillingActivity.zza():android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.android.billingclient.api.ProxyBillingActivity.sendBroadcast(android.content.Intent):void
        // invoke: com.android.billingclient.api.ProxyBillingActivity.finish():void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
    }
    protected onDestroy():void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // const-string: "RESPONSE_CODE"
        // const-string: "DEBUG_MESSAGE"
        // const-string: "Billing dialog closed."
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zzb:boolean
        // invoke: android.app.Activity.onDestroy():void
        // invoke: com.android.billingclient.api.ProxyBillingActivity.isFinishing():boolean
        // invoke: com.android.billingclient.api.ProxyBillingActivity.zza():android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.android.billingclient.api.ProxyBillingActivity.sendBroadcast(android.content.Intent):void
    }
    protected onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "result_receiver"
        // const-string: "send_cancelled_broadcast_if_finished"
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zza:android.os.ResultReceiver
        // field-ref: com.android.billingclient.api.ProxyBillingActivity->zzb:boolean
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
}
