package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-base@@20.5.0 from classes2.dex
final class zzgea extends com.google.android.gms.internal.ads.zzgdx {
    private final com.google.android.gms.internal.ads.zzgdz zza;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgdz
        // field-ref: com.google.android.gms.internal.ads.zzgea->zza:com.google.android.gms.internal.ads.zzgdz
        // invoke: com.google.android.gms.internal.ads.zzgdx.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzgdz.<init>():void
    }
    public final zza(java.lang.Throwable, java.lang.Throwable):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // const-string: "Self suppression is not allowed."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzgea->zza:com.google.android.gms.internal.ads.zzgdz
        // invoke: com.google.android.gms.internal.ads.zzgdz.zza(java.lang.Throwable, boolean):java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzb(java.lang.Throwable):void {
        // registers=6, insnsUnits=48, instructions=28, tries=1
        // const-string: "Suppressed: "
        // type-ref: java.lang.Throwable
        // field-ref: com.google.android.gms.internal.ads.zzgea->zza:com.google.android.gms.internal.ads.zzgdz
        // field-ref: java.lang.System->err:java.io.PrintStream
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: com.google.android.gms.internal.ads.zzgdz.zza(java.lang.Throwable, boolean):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.PrintStream.print(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    public final zzc(java.lang.Throwable, java.io.PrintWriter):void {
        // registers=6, insnsUnits=46, instructions=27, tries=1
        // const-string: "Suppressed: "
        // type-ref: java.lang.Throwable
        // field-ref: com.google.android.gms.internal.ads.zzgea->zza:com.google.android.gms.internal.ads.zzgdz
        // invoke: java.lang.Throwable.printStackTrace(java.io.PrintWriter):void
        // invoke: com.google.android.gms.internal.ads.zzgdz.zza(java.lang.Throwable, boolean):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace(java.io.PrintWriter):void
    }
}
