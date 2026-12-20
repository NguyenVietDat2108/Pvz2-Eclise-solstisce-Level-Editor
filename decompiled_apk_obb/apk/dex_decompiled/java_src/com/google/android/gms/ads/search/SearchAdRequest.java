package com.google.android.gms.ads.search;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class SearchAdRequest {
    public static final int BORDER_TYPE_DASHED;
    public static final int BORDER_TYPE_DOTTED;
    public static final int BORDER_TYPE_NONE;
    public static final int BORDER_TYPE_SOLID;
    public static final int CALL_BUTTON_COLOR_DARK;
    public static final int CALL_BUTTON_COLOR_LIGHT;
    public static final int CALL_BUTTON_COLOR_MEDIUM;
    public static final java.lang.String DEVICE_ID_EMULATOR;
    public static final int ERROR_CODE_INTERNAL_ERROR;
    public static final int ERROR_CODE_INVALID_REQUEST;
    public static final int ERROR_CODE_NETWORK_ERROR;
    public static final int ERROR_CODE_NO_FILL;
    private final com.google.android.gms.internal.ads.zzbhj zza;
    private final java.lang.String zzb;

    <init>(com.google.android.gms.ads.search.zzb, com.google.android.gms.ads.search.zzc):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbhj
        // field-ref: com.google.android.gms.ads.search.SearchAdRequest->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.search.SearchAdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.search.zzb.zzb(com.google.android.gms.ads.search.zzb):java.lang.String
        // invoke: com.google.android.gms.ads.search.zzb.zza(com.google.android.gms.ads.search.zzb):com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhj.<init>(com.google.android.gms.internal.ads.zzbhi, com.google.android.gms.ads.search.SearchAdRequest):void
    }
    public getAnchorTextColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getBackgroundColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getBackgroundGradientBottom():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getBackgroundGradientTop():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getBorderColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getBorderThickness():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getBorderType():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getCallButtonColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getCustomChannels():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getCustomEventExtrasBundle(java.lang.Class):android.os.Bundle {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzi(java.lang.Class):android.os.Bundle
    }
    public getDescriptionTextColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getFontFace():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getHeaderTextColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getHeaderTextSize():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getLocation():android.location.Location {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzf():android.location.Location
    }
    public getNetworkExtras(java.lang.Class):com.google.android.gms.ads.mediation.NetworkExtras {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzg(java.lang.Class):com.google.android.gms.ads.mediation.NetworkExtras
    }
    public getNetworkExtrasBundle(java.lang.Class):android.os.Bundle {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzh(java.lang.Class):android.os.Bundle
    }
    public getQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdRequest->zzb:java.lang.String
    }
    public isTestDevice(android.content.Context):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbhj.zzm(android.content.Context):boolean
    }
    final zza():com.google.android.gms.internal.ads.zzbhj {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.search.SearchAdRequest->zza:com.google.android.gms.internal.ads.zzbhj
    }
}
