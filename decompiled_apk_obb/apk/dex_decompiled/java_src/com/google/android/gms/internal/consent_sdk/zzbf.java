package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzbf extends android.webkit.WebViewClient {
    private final com.google.android.gms.internal.consent_sdk.zzbe zza;

    private <init>(com.google.android.gms.internal.consent_sdk.zzbe):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    <init>(com.google.android.gms.internal.consent_sdk.zzbe, com.google.android.gms.internal.consent_sdk.zzbg):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.consent_sdk.zzbf.<init>(com.google.android.gms.internal.consent_sdk.zzbe):void
    }
    public final onLoadResource(android.webkit.WebView, java.lang.String):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(com.google.android.gms.internal.consent_sdk.zzbe, java.lang.String):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(com.google.android.gms.internal.consent_sdk.zzbe):com.google.android.gms.internal.consent_sdk.zzbj
        // invoke: com.google.android.gms.internal.consent_sdk.zzbj.zza(java.lang.String):void
    }
    public final onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // const-string: "UserMessagingPlatform"
        // const-string: "Wall html loaded."
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zzb(com.google.android.gms.internal.consent_sdk.zzbe):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(com.google.android.gms.internal.consent_sdk.zzbe):com.google.android.gms.internal.consent_sdk.zzbj
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(com.google.android.gms.internal.consent_sdk.zzbe, boolean):boolean
    }
    public final onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(com.google.android.gms.internal.consent_sdk.zzbe):com.google.android.gms.internal.consent_sdk.zzbj
        // invoke: com.google.android.gms.internal.consent_sdk.zzbj.zza(int, java.lang.String, java.lang.String):void
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, android.webkit.WebResourceRequest):boolean {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(com.google.android.gms.internal.consent_sdk.zzbe, java.lang.String):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(com.google.android.gms.internal.consent_sdk.zzbe):com.google.android.gms.internal.consent_sdk.zzbj
        // invoke: com.google.android.gms.internal.consent_sdk.zzbj.zza(java.lang.String):void
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbf->zza:com.google.android.gms.internal.consent_sdk.zzbe
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(com.google.android.gms.internal.consent_sdk.zzbe, java.lang.String):boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(com.google.android.gms.internal.consent_sdk.zzbe):com.google.android.gms.internal.consent_sdk.zzbj
        // invoke: com.google.android.gms.internal.consent_sdk.zzbj.zza(java.lang.String):void
    }
}
