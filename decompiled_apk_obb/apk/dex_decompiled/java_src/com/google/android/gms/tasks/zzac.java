package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzac implements com.google.android.gms.tasks.zzab {
    private final java.lang.Object zza;
    private final int zzb;
    private final com.google.android.gms.tasks.zzw zzc;
    private int zzd;
    private int zze;
    private int zzf;
    private java.lang.Exception zzg;
    private boolean zzh;

    public <init>(int, com.google.android.gms.tasks.zzw):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzac->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzac->zzb:int
        // field-ref: com.google.android.gms.tasks.zzac->zzc:com.google.android.gms.tasks.zzw
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private final zza():void {
        // registers=7, insnsUnits=73, instructions=35, tries=0
        // const-string: " out of "
        // const-string: " underlying tasks failed"
        // type-ref: java.util.concurrent.ExecutionException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.tasks.zzac->zzd:int
        // field-ref: com.google.android.gms.tasks.zzac->zze:int
        // field-ref: com.google.android.gms.tasks.zzac->zzf:int
        // field-ref: com.google.android.gms.tasks.zzac->zzb:int
        // field-ref: com.google.android.gms.tasks.zzac->zzg:java.lang.Exception
        // field-ref: com.google.android.gms.tasks.zzac->zzc:com.google.android.gms.tasks.zzw
        // field-ref: com.google.android.gms.tasks.zzac->zzg:java.lang.Exception
        // field-ref: com.google.android.gms.tasks.zzac->zzh:boolean
        // field-ref: com.google.android.gms.tasks.zzac->zzc:com.google.android.gms.tasks.zzw
        // field-ref: com.google.android.gms.tasks.zzac->zzc:com.google.android.gms.tasks.zzw
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.ExecutionException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.tasks.zzw.zzc(java.lang.Exception):void
        // invoke: com.google.android.gms.tasks.zzw.zze():boolean
        // invoke: com.google.android.gms.tasks.zzw.zza(java.lang.Object):void
    }
    public final onCanceled():void {
        // registers=4, insnsUnits=19, instructions=13, tries=1
        // field-ref: com.google.android.gms.tasks.zzac->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzac->zzf:int
        // field-ref: com.google.android.gms.tasks.zzac->zzf:int
        // field-ref: com.google.android.gms.tasks.zzac->zzh:boolean
        // invoke: com.google.android.gms.tasks.zzac.zza():void
    }
    public final onFailure(java.lang.Exception):void {
        // registers=4, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.google.android.gms.tasks.zzac->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzac->zze:int
        // field-ref: com.google.android.gms.tasks.zzac->zze:int
        // field-ref: com.google.android.gms.tasks.zzac->zzg:java.lang.Exception
        // invoke: com.google.android.gms.tasks.zzac.zza():void
    }
    public final onSuccess(java.lang.Object):void {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // field-ref: com.google.android.gms.tasks.zzac->zza:java.lang.Object
        // field-ref: com.google.android.gms.tasks.zzac->zzd:int
        // field-ref: com.google.android.gms.tasks.zzac->zzd:int
        // invoke: com.google.android.gms.tasks.zzac.zza():void
    }
}
