package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class GmsLogger {
    private final java.lang.String zza;
    private final java.lang.String zzb;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.<init>(java.lang.String, java.lang.String):void
    }
    public <init>(java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=55, instructions=31, tries=0
        // const-string: "log tag cannot be null"
        // const-string: "tag \"%s\" is longer than the %d character maximum"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.internal.GmsLogger->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.GmsLogger->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.internal.GmsLogger->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.length():int
    }
    private final zza(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.internal.GmsLogger->zzb:java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
    }
    private final zzb(java.lang.String, java.lang.Object[]):java.lang.String {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.internal.GmsLogger->zzb:java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
    }
    public canLog(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.GmsLogger->zza:java.lang.String
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    public canLogPii():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public d(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public d(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public e(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public e(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public efmt(java.lang.String, java.lang.String, java.lang.Object[]):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zzb(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public i(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public i(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public pii(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public pii(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public v(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    public v(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public w(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public w(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public wfmt(java.lang.String, java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.internal.GmsLogger->zza:java.lang.String
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zzb(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public wtf(java.lang.String, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // invoke: com.google.android.gms.common.internal.GmsLogger.canLog(int):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.internal.GmsLogger.zza(java.lang.String):java.lang.String
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
