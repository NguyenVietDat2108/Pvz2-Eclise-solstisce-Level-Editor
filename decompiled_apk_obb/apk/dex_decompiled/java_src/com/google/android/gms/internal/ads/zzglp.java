package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzglp extends androidx.browser.customtabs.CustomTabsServiceConnection {
    private final java.lang.ref.WeakReference zza;

    public <init>(com.google.android.gms.internal.ads.zzbkj, byte[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzglp->zza:java.lang.ref.WeakReference
        // invoke: androidx.browser.customtabs.CustomTabsServiceConnection.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final onCustomTabsServiceConnected(android.content.ComponentName, androidx.browser.customtabs.CustomTabsClient):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbkj
        // field-ref: com.google.android.gms.internal.ads.zzglp->zza:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbkj.zzf(androidx.browser.customtabs.CustomTabsClient):void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbkj
        // field-ref: com.google.android.gms.internal.ads.zzglp->zza:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbkj.zzg():void
    }
}
