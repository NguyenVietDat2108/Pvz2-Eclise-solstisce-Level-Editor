package com.google.android.gms.common.logging;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class Logger {
    private final java.lang.String zza;
    private final java.lang.String zzb;
    private final com.google.android.gms.common.internal.GmsLogger zzc;
    private final int zzd;

    public <init>(java.lang.String, java.lang.String[]):void {
        // registers=9, insnsUnits=80, instructions=41, tries=0
        // const-string: ""
        // const-string: ","
        // const-string: "] "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.common.logging.Logger->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // field-ref: com.google.android.gms.common.logging.Logger->zzc:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // field-ref: com.google.android.gms.common.logging.Logger->zzd:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.GmsLogger.<init>(java.lang.String):void
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    public d(java.lang.String, java.lang.Throwable, java.lang.Object[]):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.isLoggable(int):boolean
        // invoke: com.google.android.gms.common.logging.Logger.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public d(java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.isLoggable(int):boolean
        // invoke: com.google.android.gms.common.logging.Logger.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public e(java.lang.String, java.lang.Throwable, java.lang.Object[]):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public e(java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    protected format(java.lang.String, java.lang.Object[]):java.lang.String {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.common.logging.Logger->zzb:java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
    }
    public getTag():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
    }
    public i(java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public isLoggable(int):boolean {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zzd:int
    }
    public v(java.lang.String, java.lang.Throwable, java.lang.Object[]):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.isLoggable(int):boolean
        // invoke: com.google.android.gms.common.logging.Logger.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public v(java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.isLoggable(int):boolean
        // invoke: com.google.android.gms.common.logging.Logger.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public w(java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public wtf(java.lang.String, java.lang.Throwable, java.lang.Object[]):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: com.google.android.gms.common.logging.Logger.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public wtf(java.lang.Throwable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.logging.Logger->zza:java.lang.String
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.Throwable):int
    }
}
