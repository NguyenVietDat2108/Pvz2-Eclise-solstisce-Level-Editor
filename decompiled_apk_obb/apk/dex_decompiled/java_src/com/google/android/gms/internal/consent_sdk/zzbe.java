package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class zzbe extends android.webkit.WebView {
    private final android.os.Handler zza;
    private final com.google.android.gms.internal.consent_sdk.zzbj zzb;
    private boolean zzc;

    public <init>(com.google.android.gms.internal.consent_sdk.zzbh, android.os.Handler, com.google.android.gms.internal.consent_sdk.zzbj):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbe->zzc:boolean
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbe->zza:android.os.Handler
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbe->zzb:com.google.android.gms.internal.consent_sdk.zzbj
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
    }
    static zza(com.google.android.gms.internal.consent_sdk.zzbe):com.google.android.gms.internal.consent_sdk.zzbj {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbe->zzb:com.google.android.gms.internal.consent_sdk.zzbj
    }
    static zza(com.google.android.gms.internal.consent_sdk.zzbe, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.consent_sdk.zzbe.zza(java.lang.String):boolean
    }
    static zza(com.google.android.gms.internal.consent_sdk.zzbe, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbe->zzc:boolean
    }
    private static zza(java.lang.String):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // const-string: "consent://"
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    static zzb(com.google.android.gms.internal.consent_sdk.zzbe):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbe->zzc:boolean
    }
    public final zza(java.lang.String, org.json.JSONObject):void {
        // registers=5, insnsUnits=59, instructions=27, tries=0
        // const-string: "("
        // const-string: ");"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.consent_sdk.zzbd
        // field-ref: com.google.android.gms.internal.consent_sdk.zzbe->zza:android.os.Handler
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.consent_sdk.zzbd.<init>(com.google.android.gms.internal.consent_sdk.zzbe, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
