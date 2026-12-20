package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class MediationNativeAdConfiguration extends com.google.android.gms.ads.mediation.MediationAdConfiguration {
    private final com.google.android.gms.internal.ads.zzblv zza;

    public <init>(android.content.Context, java.lang.String, android.os.Bundle, android.os.Bundle, boolean, android.location.Location, int, int, java.lang.String, java.lang.String, com.google.android.gms.internal.ads.zzblv):void {
        // registers=12, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationNativeAdConfiguration->zza:com.google.android.gms.internal.ads.zzblv
        // invoke: com.google.android.gms.ads.mediation.MediationAdConfiguration.<init>(android.content.Context, java.lang.String, android.os.Bundle, android.os.Bundle, boolean, android.location.Location, int, int, java.lang.String, java.lang.String):void
    }
    public getNativeAdOptions():com.google.android.gms.ads.nativead.NativeAdOptions {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.mediation.MediationNativeAdConfiguration->zza:com.google.android.gms.internal.ads.zzblv
        // invoke: com.google.android.gms.internal.ads.zzblv.zza(com.google.android.gms.internal.ads.zzblv):com.google.android.gms.ads.nativead.NativeAdOptions
    }
}
