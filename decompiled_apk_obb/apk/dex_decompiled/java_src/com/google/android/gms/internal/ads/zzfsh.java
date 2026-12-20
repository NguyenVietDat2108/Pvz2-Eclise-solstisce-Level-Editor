package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfsh implements com.google.android.gms.internal.ads.zzfsm {
    static final com.google.android.gms.internal.ads.zzfsm zza;
    private static final java.util.logging.Logger zzb;
    private final java.lang.Object zzc;

    static <clinit>():void {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsh
        // type-ref: com.google.android.gms.internal.ads.zzfsh
        // field-ref: com.google.android.gms.internal.ads.zzfsh->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfsh->zzb:java.util.logging.Logger
        // invoke: com.google.android.gms.internal.ads.zzfsh.<init>(java.lang.Object):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsh->zzc:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public final cancel(boolean):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final get():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsh->zzc:java.lang.Object
    }
    public final get(long, java.util.concurrent.TimeUnit):java.lang.Object {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsh->zzc:java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final isCancelled():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final isDone():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=55, instructions=26, tries=0
        // const-string: "[status=SUCCESS, result=["
        // const-string: "]]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfsh->zzc:java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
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
    }
    public final zze(java.lang.Runnable, java.util.concurrent.Executor):void {
        // registers=10, insnsUnits=79, instructions=37, tries=1
        // const-string: "Runnable was null."
        // const-string: "Executor was null."
        // const-string: "RuntimeException while executing runnable "
        // const-string: " with executor "
        // const-string: "com.google.common.util.concurrent.ImmediateFuture"
        // const-string: "addListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfsh->zzb:java.util.logging.Logger
        // field-ref: java.util.logging.Level->SEVERE:java.util.logging.Level
        // invoke: com.google.android.gms.internal.ads.zzflx.zzc(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzflx.zzc(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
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
        // invoke: java.util.logging.Logger.logp(java.util.logging.Level, java.lang.String, java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
