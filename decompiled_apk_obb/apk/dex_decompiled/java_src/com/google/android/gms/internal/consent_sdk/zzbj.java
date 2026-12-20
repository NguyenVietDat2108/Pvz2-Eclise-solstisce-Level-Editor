package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzbj implements com.google.android.gms.internal.consent_sdk.zzi {
    private final android.app.Application zza;
    private final com.google.android.gms.internal.consent_sdk.zzbh zzb;
    private final android.os.Handler zzc;
    private final java.util.concurrent.Executor zzd;
    private final com.google.android.gms.internal.consent_sdk.zze zze;
    private final com.google.android.gms.internal.consent_sdk.zzaj zzf;
    private final com.google.android.gms.internal.consent_sdk.zzat zzg;

    <init>(android.app.Application, com.google.android.gms.internal.consent_sdk.zzbh, android.os.Handler, java.util.concurrent.Executor, com.google.android.gms.internal.consent_sdk.zze, com.google.android.gms.internal.consent_sdk.zzaj, com.google.android.gms.internal.consent_sdk.zzat):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzb:com.google.android.gms.internal.consent_sdk.zzbh
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzc:android.os.Handler
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzd:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zze:com.google.android.gms.internal.consent_sdk.zze
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzf:com.google.android.gms.internal.consent_sdk.zzaj
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzg:com.google.android.gms.internal.consent_sdk.zzat
        // invoke: java.lang.Object.<init>():void
    }
    private static zza(android.content.Context):org.json.JSONObject {
        // registers=8, insnsUnits=124, instructions=60, tries=1
        // const-string: "app_name"
        // const-string: "app_icon"
        // const-string: "data:image/png;base64,"
        // type-ref: org.json.JSONObject
        // type-ref: android.graphics.Canvas
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.lang.String
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.graphics.Bitmap$CompressFormat->PNG:android.graphics.Bitmap$CompressFormat
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.content.pm.PackageManager.getApplicationIcon(android.content.pm.ApplicationInfo):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.graphics.Canvas.getWidth():int
        // invoke: android.graphics.Canvas.getHeight():int
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.graphics.drawable.Drawable.draw(android.graphics.Canvas):void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: android.graphics.Bitmap.compress(android.graphics.Bitmap$CompressFormat, int, java.io.OutputStream):boolean
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public final zza():java.util.concurrent.Executor {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzc:android.os.Handler
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.consent_sdk.zzbm.zza(android.os.Handler):java.util.concurrent.Executor
    }
    final zza(int, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=35, instructions=19, tries=0
        // const-string: "WebResourceError(%d, %s): %s"
        // type-ref: com.google.android.gms.internal.consent_sdk.zzk
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzg:com.google.android.gms.internal.consent_sdk.zzat
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zza(com.google.android.gms.internal.consent_sdk.zzk):void
    }
    final zza(java.lang.String):void {
        // registers=7, insnsUnits=60, instructions=31, tries=0
        // const-string: "Receive consent action: "
        // const-string: "UserMessagingPlatform"
        // const-string: "action"
        // const-string: "args"
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.consent_sdk.zzi[]
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zze:com.google.android.gms.internal.consent_sdk.zze
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzf:com.google.android.gms.internal.consent_sdk.zzaj
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zze.zza(java.lang.String, java.lang.String, com.google.android.gms.internal.consent_sdk.zzi[]):void
    }
    public final zza(java.lang.String, org.json.JSONObject):boolean {
        // registers=9, insnsUnits=338, instructions=150, tries=1
        // const-string: "dismiss"
        // const-string: "browser"
        // const-string: "configure_app_assets"
        // const-string: "load_complete"
        // const-string: "status"
        // const-string: "non_personalized"
        // const-string: "CONSENT_SIGNAL_PERSONALIZED_ADS"
        // const-string: "CONSENT_SIGNAL_SUFFICIENT"
        // const-string: "personalized"
        // const-string: "CONSENT_SIGNAL_NON_PERSONALIZED_ADS"
        // const-string: "We are getting something wrong with the webview."
        // const-string: "url"
        // const-string: "UserMessagingPlatform"
        // const-string: "Action[browser]: empty url."
        // const-string: "Action[browser]: empty scheme: "
        // const-string: "android.intent.action.VIEW"
        // const-string: "Action[browser]: can not open url: "
        // type-ref: com.google.android.gms.internal.consent_sdk.zzk
        // type-ref: java.lang.String
        // type-ref: android.content.Intent
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbl
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzg:com.google.android.gms.internal.consent_sdk.zzat
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzg:com.google.android.gms.internal.consent_sdk.zzat
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzb:com.google.android.gms.internal.consent_sdk.zzbh
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzd:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzg:com.google.android.gms.internal.consent_sdk.zzat
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zzb(com.google.android.gms.internal.consent_sdk.zzk):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zza(int, int):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzbh.startActivity(android.content.Intent):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzca.zza(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzbl.<init>(com.google.android.gms.internal.consent_sdk.zzbj):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zzb():void
    }
    final zzb():void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "UMP_configureFormWithAppAssets"
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbj->zzg:com.google.android.gms.internal.consent_sdk.zzat
        // invoke: com.google.android.gms.internal.consent_sdk.zzbj.zza(android.content.Context):org.json.JSONObject
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zza():com.google.android.gms.internal.consent_sdk.zzbe
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(java.lang.String, org.json.JSONObject):void
    }
}
