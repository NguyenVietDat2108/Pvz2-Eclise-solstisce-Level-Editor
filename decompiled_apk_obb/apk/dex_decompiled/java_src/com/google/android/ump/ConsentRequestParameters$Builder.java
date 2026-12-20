package com.google.android.ump;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public final class ConsentRequestParameters$Builder {
    private boolean zza;
    private int zzb;
    private java.lang.String zzc;
    private com.google.android.ump.ConsentDebugSettings zzd;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters$Builder->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    static zza(com.google.android.ump.ConsentRequestParameters$Builder):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters$Builder->zza:boolean
    }
    static zzb(com.google.android.ump.ConsentRequestParameters$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters$Builder->zzc:java.lang.String
    }
    static zzc(com.google.android.ump.ConsentRequestParameters$Builder):com.google.android.ump.ConsentDebugSettings {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters$Builder->zzd:com.google.android.ump.ConsentDebugSettings
    }
    public final build():com.google.android.ump.ConsentRequestParameters {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.ump.ConsentRequestParameters
        // invoke: com.google.android.ump.ConsentRequestParameters.<init>(com.google.android.ump.ConsentRequestParameters$Builder, com.google.android.ump.zzb):void
    }
    public final setAdMobAppId(java.lang.String):com.google.android.ump.ConsentRequestParameters$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters$Builder->zzc:java.lang.String
    }
    public final setConsentDebugSettings(com.google.android.ump.ConsentDebugSettings):com.google.android.ump.ConsentRequestParameters$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters$Builder->zzd:com.google.android.ump.ConsentDebugSettings
    }
    public final setTagForUnderAgeOfConsent(boolean):com.google.android.ump.ConsentRequestParameters$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentRequestParameters$Builder->zza:boolean
    }
}
