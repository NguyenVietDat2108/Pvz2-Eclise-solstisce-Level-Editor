package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzat implements com.google.android.ump.ConsentForm {
    private final android.app.Application zza;
    private final com.google.android.gms.internal.consent_sdk.zzab zzb;
    private final com.google.android.gms.internal.consent_sdk.zzbh zzc;
    private final com.google.android.gms.internal.consent_sdk.zzal zzd;
    private final com.google.android.gms.internal.consent_sdk.zzbb zze;
    private final com.google.android.gms.internal.consent_sdk.zzct zzf;
    private android.app.Dialog zzg;
    private com.google.android.gms.internal.consent_sdk.zzbe zzh;
    private final java.util.concurrent.atomic.AtomicBoolean zzi;
    private final java.util.concurrent.atomic.AtomicReference zzj;
    private final java.util.concurrent.atomic.AtomicReference zzk;
    private final java.util.concurrent.atomic.AtomicReference zzl;

    public <init>(android.app.Application, com.google.android.gms.internal.consent_sdk.zzab, com.google.android.gms.internal.consent_sdk.zzbh, com.google.android.gms.internal.consent_sdk.zzal, com.google.android.gms.internal.consent_sdk.zzbb, com.google.android.gms.internal.consent_sdk.zzct):void {
        // registers=8, insnsUnits=44, instructions=20, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzi:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzj:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzk:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzl:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzb:com.google.android.gms.internal.consent_sdk.zzab
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzc:com.google.android.gms.internal.consent_sdk.zzbh
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzd:com.google.android.gms.internal.consent_sdk.zzal
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zze:com.google.android.gms.internal.consent_sdk.zzbb
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzf:com.google.android.gms.internal.consent_sdk.zzct
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    static zza(com.google.android.gms.internal.consent_sdk.zzat):android.app.Application {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zza:android.app.Application
    }
    private final zzd():void {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.consent_sdk.zzay
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzg:android.app.Dialog
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzg:android.app.Dialog
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzc:com.google.android.gms.internal.consent_sdk.zzbh
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzl:java.util.concurrent.atomic.AtomicReference
        // invoke: android.app.Dialog.dismiss():void
        // invoke: com.google.android.gms.internal.consent_sdk.zzbh.zza(android.app.Activity):void
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzay.zza(com.google.android.gms.internal.consent_sdk.zzay):void
    }
    public final show(android.app.Activity, com.google.android.ump.ConsentForm$OnConsentFormDismissedListener):void {
        // registers=7, insnsUnits=109, instructions=49, tries=0
        // const-string: "ConsentForm#show can only be invoked once."
        // const-string: "Activity with null windows is passed in."
        // type-ref: com.google.android.gms.internal.consent_sdk.zzk
        // type-ref: com.google.android.gms.internal.consent_sdk.zzay
        // type-ref: android.app.Dialog
        // type-ref: com.google.android.gms.internal.consent_sdk.zzk
        // type-ref: android.graphics.drawable.ColorDrawable
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzi:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zza:android.app.Application
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzl:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzc:com.google.android.gms.internal.consent_sdk.zzbh
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzh:com.google.android.gms.internal.consent_sdk.zzbe
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzk:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzg:android.app.Dialog
        // invoke: com.google.android.gms.internal.consent_sdk.zzcd.zza():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.zza():com.google.android.ump.FormError
        // invoke: com.google.android.ump.ConsentForm$OnConsentFormDismissedListener.onConsentFormDismissed(com.google.android.ump.FormError):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzay.<init>(com.google.android.gms.internal.consent_sdk.zzat, android.app.Activity):void
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzbh.zza(android.app.Activity):void
        // invoke: android.app.Dialog.<init>(android.content.Context, int):void
        // invoke: android.app.Dialog.setContentView(android.view.View):void
        // invoke: android.app.Dialog.setCancelable(boolean):void
        // invoke: android.app.Dialog.getWindow():android.view.Window
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.zza():com.google.android.ump.FormError
        // invoke: com.google.android.ump.ConsentForm$OnConsentFormDismissedListener.onConsentFormDismissed(com.google.android.ump.FormError):void
        // invoke: android.view.Window.setLayout(int, int):void
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.view.Window.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: android.app.Dialog.show():void
    }
    final zza():com.google.android.gms.internal.consent_sdk.zzbe {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzh:com.google.android.gms.internal.consent_sdk.zzbe
    }
    final zza(int, int):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.android.ump.ConsentForm$OnConsentFormDismissedListener
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzk:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzd:com.google.android.gms.internal.consent_sdk.zzal
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzd:com.google.android.gms.internal.consent_sdk.zzal
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zzd():void
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzal.zza(int):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzal.zzb(int):void
        // invoke: com.google.android.ump.ConsentForm$OnConsentFormDismissedListener.onConsentFormDismissed(com.google.android.ump.FormError):void
    }
    final zza(com.google.android.gms.internal.consent_sdk.zzk):void {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.consent_sdk.zzax
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzj:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.zza():com.google.android.ump.FormError
        // invoke: com.google.android.gms.internal.consent_sdk.zzax.onConsentFormLoadFailure(com.google.android.ump.FormError):void
    }
    final zza(com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener, com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener):void {
        // registers=12, insnsUnits=76, instructions=36, tries=0
        // const-string: "text/html"
        // const-string: "UTF-8"
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbe
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbf
        // type-ref: com.google.android.gms.internal.consent_sdk.zzax
        // type-ref: com.google.android.gms.internal.consent_sdk.zzaw
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzf:com.google.android.gms.internal.consent_sdk.zzct
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzh:com.google.android.gms.internal.consent_sdk.zzbe
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzj:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzh:com.google.android.gms.internal.consent_sdk.zzbe
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zze:com.google.android.gms.internal.consent_sdk.zzbb
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zze:com.google.android.gms.internal.consent_sdk.zzbb
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcd->zza:android.os.Handler
        // invoke: com.google.android.gms.internal.consent_sdk.zzct.zza():java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.setBackgroundColor(int):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzbf.<init>(com.google.android.gms.internal.consent_sdk.zzbe, com.google.android.gms.internal.consent_sdk.zzbg):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzax.<init>(com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadSuccessListener, com.google.android.ump.UserMessagingPlatform$OnConsentFormLoadFailureListener, com.google.android.gms.internal.consent_sdk.zzav):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzbb.zza():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzbb.zzb():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.loadDataWithBaseURL(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzaw.<init>(com.google.android.gms.internal.consent_sdk.zzat):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    final zzb():void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.consent_sdk.zzax
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzj:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzax.onConsentFormLoadSuccess(com.google.android.ump.ConsentForm):void
    }
    final zzb(com.google.android.gms.internal.consent_sdk.zzk):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.ump.ConsentForm$OnConsentFormDismissedListener
        // field-ref: com.google.android.gms.internal.consent_sdk.zzat->zzk:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zzd():void
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.zza():com.google.android.ump.FormError
        // invoke: com.google.android.ump.ConsentForm$OnConsentFormDismissedListener.onConsentFormDismissed(com.google.android.ump.FormError):void
    }
    final zzc():void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "Web view timed out."
        // type-ref: com.google.android.gms.internal.consent_sdk.zzk
        // invoke: com.google.android.gms.internal.consent_sdk.zzk.<init>(int, java.lang.String):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzat.zza(com.google.android.gms.internal.consent_sdk.zzk):void
    }
}
