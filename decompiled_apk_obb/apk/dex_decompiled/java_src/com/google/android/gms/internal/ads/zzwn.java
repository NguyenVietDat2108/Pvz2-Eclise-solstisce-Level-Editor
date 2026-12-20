package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzwn {
    public static final boolean zza;
    private final java.util.List zzb;
    private boolean zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwn->zza:boolean
    }
    <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzc:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    protected final finalize():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Request on the loose"
        // const-string: "Marker log finalized without finish() - uncaught exit point for request"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzc:boolean
        // invoke: com.google.android.gms.internal.ads.zzwn.zzb(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwo.zzc(java.lang.String, java.lang.Object[]):void
    }
    public final zza(java.lang.String, long):void {
        // registers=12, insnsUnits=35, instructions=21, tries=2
        // const-string: "Marker added to finished log"
        // type-ref: com.google.android.gms.internal.ads.zzwm
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzb:java.util.List
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzwm.<init>(java.lang.String, long, long):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzb(java.lang.String):void {
        // registers=11, insnsUnits=133, instructions=75, tries=2
        // const-string: "(%-4d ms) %s"
        // const-string: "(+%-4d) [%2d] %s"
        // type-ref: com.google.android.gms.internal.ads.zzwm
        // type-ref: com.google.android.gms.internal.ads.zzwm
        // type-ref: com.google.android.gms.internal.ads.zzwm
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzwm
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzwm->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzwm->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzwm->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzwn->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzwm->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzwm->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzwm->zza:java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.internal.ads.zzwo.zzb(java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.internal.ads.zzwo.zzb(java.lang.String, java.lang.Object[]):void
    }
}
