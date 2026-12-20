package com.google.android.ump;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public class ConsentDebugSettings$Builder {
    private final java.util.List zza;
    private final android.content.Context zzb;
    private int zzc;
    private boolean zzd;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zza:java.util.List
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zzc:int
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zzb:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    static zza(com.google.android.ump.ConsentDebugSettings$Builder):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zzc:int
    }
    public addTestDeviceHashedId(java.lang.String):com.google.android.ump.ConsentDebugSettings$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zza:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():com.google.android.ump.ConsentDebugSettings {
        // registers=6, insnsUnits=40, instructions=24, tries=0
        // type-ref: com.google.android.ump.ConsentDebugSettings
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zzb:android.content.Context
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zza:java.util.List
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zzd:boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzbz.zza():boolean
        // invoke: com.google.android.gms.internal.consent_sdk.zzbz.zza(android.content.Context):java.lang.String
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: com.google.android.ump.ConsentDebugSettings.<init>(boolean, com.google.android.ump.ConsentDebugSettings$Builder, com.google.android.ump.zza):void
    }
    public setDebugGeography(int):com.google.android.ump.ConsentDebugSettings$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zzc:int
    }
    public setForceTesting(boolean):com.google.android.ump.ConsentDebugSettings$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.ump.ConsentDebugSettings$Builder->zzd:boolean
    }
}
