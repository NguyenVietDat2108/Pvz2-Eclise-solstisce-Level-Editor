package com.google.android.ump;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public class ConsentRequestParameters {
    private final boolean zza;
    private final int zzb;
    private final java.lang.String zzc;
    private final java.lang.String zzd;
    private final java.lang.String zze;
    private final com.google.android.ump.ConsentDebugSettings zzf;

    private <init>(com.google.android.ump.ConsentRequestParameters$Builder):void {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters->zza:boolean
        // field-ref: com.google.android.ump.ConsentRequestParameters->zzc:java.lang.String
        // field-ref: com.google.android.ump.ConsentRequestParameters->zzb:int
        // field-ref: com.google.android.ump.ConsentRequestParameters->zzd:java.lang.String
        // field-ref: com.google.android.ump.ConsentRequestParameters->zze:java.lang.String
        // field-ref: com.google.android.ump.ConsentRequestParameters->zzf:com.google.android.ump.ConsentDebugSettings
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.ump.ConsentRequestParameters$Builder.zza(com.google.android.ump.ConsentRequestParameters$Builder):boolean
        // invoke: com.google.android.ump.ConsentRequestParameters$Builder.zzb(com.google.android.ump.ConsentRequestParameters$Builder):java.lang.String
        // invoke: com.google.android.ump.ConsentRequestParameters$Builder.zzc(com.google.android.ump.ConsentRequestParameters$Builder):com.google.android.ump.ConsentDebugSettings
    }
    <init>(com.google.android.ump.ConsentRequestParameters$Builder, com.google.android.ump.zzb):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.ump.ConsentRequestParameters.<init>(com.google.android.ump.ConsentRequestParameters$Builder):void
    }
    public getConsentDebugSettings():com.google.android.ump.ConsentDebugSettings {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters->zzf:com.google.android.ump.ConsentDebugSettings
    }
    public isTagForUnderAgeOfConsent():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters->zza:boolean
    }
    public final zza():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters->zze:java.lang.String
    }
}
