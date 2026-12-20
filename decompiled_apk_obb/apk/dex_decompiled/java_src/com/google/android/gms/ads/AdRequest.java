package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class AdRequest {
    public static final java.lang.String DEVICE_ID_EMULATOR;
    public static final int ERROR_CODE_APP_ID_MISSING;
    public static final int ERROR_CODE_INTERNAL_ERROR;
    public static final int ERROR_CODE_INVALID_AD_STRING;
    public static final int ERROR_CODE_INVALID_REQUEST;
    public static final int ERROR_CODE_MEDIATION_NO_FILL;
    public static final int ERROR_CODE_NETWORK_ERROR;
    public static final int ERROR_CODE_NO_FILL;
    public static final int ERROR_CODE_REQUEST_ID_MISMATCH;
    public static final int GENDER_FEMALE;
    public static final int GENDER_MALE;
    public static final int GENDER_UNKNOWN;
    public static final int MAX_CONTENT_URL_LENGTH;
    protected final com.google.android.gms.internal.ads.zzbhj zza;

    protected <init>(com.google.android.gms.ads.AdRequest$Builder):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhj
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbhj.<init>(com.google.android.gms.internal.ads.zzbhi, com.google.android.gms.ads.search.SearchAdRequest):void
    }
    public getContentUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzb():java.lang.String
    }
    public getCustomEventExtrasBundle(java.lang.Class):android.os.Bundle {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzi(java.lang.Class):android.os.Bundle
    }
    public getCustomTargeting():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzq():android.os.Bundle
    }
    public getKeywords():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zze():java.util.Set
    }
    public getLocation():android.location.Location {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzf():android.location.Location
    }
    public getNeighboringContentUrls():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzc():java.util.List
    }
    public getNetworkExtrasBundle(java.lang.Class):android.os.Bundle {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzh(java.lang.Class):android.os.Bundle
    }
    public isTestDevice(android.content.Context):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzm(android.content.Context):boolean
    }
    public zza():com.google.android.gms.internal.ads.zzbhj {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest->zza:com.google.android.gms.internal.ads.zzbhj
    }
}
