package com.google.android.gms.common.config;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class GservicesValue {
    private static final java.lang.Object zzc;
    protected final java.lang.String zza;
    protected final java.lang.Object zzb;
    private java.lang.Object zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.common.config.GservicesValue->zzc:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    protected <init>(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.config.GservicesValue->zzd:java.lang.Object
        // field-ref: com.google.android.gms.common.config.GservicesValue->zza:java.lang.String
        // field-ref: com.google.android.gms.common.config.GservicesValue->zzb:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static isInitialized():boolean {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: com.google.android.gms.common.config.GservicesValue->zzc:java.lang.Object
    }
    public static value(java.lang.String, java.lang.Float):com.google.android.gms.common.config.GservicesValue {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.config.zzd
        // invoke: com.google.android.gms.common.config.zzd.<init>(java.lang.String, java.lang.Float):void
    }
    public static value(java.lang.String, java.lang.Integer):com.google.android.gms.common.config.GservicesValue {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.config.zzc
        // invoke: com.google.android.gms.common.config.zzc.<init>(java.lang.String, java.lang.Integer):void
    }
    public static value(java.lang.String, java.lang.Long):com.google.android.gms.common.config.GservicesValue {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.config.zzb
        // invoke: com.google.android.gms.common.config.zzb.<init>(java.lang.String, java.lang.Long):void
    }
    public static value(java.lang.String, java.lang.String):com.google.android.gms.common.config.GservicesValue {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.config.zze
        // invoke: com.google.android.gms.common.config.zze.<init>(java.lang.String, java.lang.String):void
    }
    public static value(java.lang.String, boolean):com.google.android.gms.common.config.GservicesValue {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.config.zza
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.config.zza.<init>(java.lang.String, java.lang.Boolean):void
    }
    public final get():java.lang.Object {
        // registers=5, insnsUnits=59, instructions=36, tries=9
        // field-ref: com.google.android.gms.common.config.GservicesValue->zzd:java.lang.Object
        // field-ref: com.google.android.gms.common.config.GservicesValue->zzc:java.lang.Object
        // field-ref: com.google.android.gms.common.config.GservicesValue->zza:java.lang.String
        // field-ref: com.google.android.gms.common.config.GservicesValue->zza:java.lang.String
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.google.android.gms.common.config.GservicesValue.zza(java.lang.String):java.lang.Object
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.Binder.clearCallingIdentity():long
        // invoke: com.google.android.gms.common.config.GservicesValue.zza(java.lang.String):java.lang.Object
        // invoke: android.os.Binder.restoreCallingIdentity(long):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.Binder.restoreCallingIdentity(long):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    public final getBinderSafe():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.config.GservicesValue.get():java.lang.Object
    }
    public override(java.lang.Object):void {
        // registers=4, insnsUnits=22, instructions=16, tries=5
        // const-string: "GservicesValue"
        // const-string: "GservicesValue.override(): test should probably call initForTests() first"
        // field-ref: com.google.android.gms.common.config.GservicesValue->zzd:java.lang.Object
        // field-ref: com.google.android.gms.common.config.GservicesValue->zzc:java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public resetOverride():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.config.GservicesValue->zzd:java.lang.Object
    }
    protected abstract zza(java.lang.String):java.lang.Object {
    }
}
