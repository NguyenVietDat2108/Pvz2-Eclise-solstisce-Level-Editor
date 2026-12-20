package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public abstract class zzfot extends com.google.android.gms.internal.ads.zzfoe implements java.util.Set {
    private com.google.android.gms.internal.ads.zzfoj zza;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfoe.<init>():void
    }
    public static zzh():com.google.android.gms.internal.ads.zzfot {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfqd->zza:com.google.android.gms.internal.ads.zzfqd
    }
    public static zzi(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object[]):com.google.android.gms.internal.ads.zzfot {
        // registers=10, insnsUnits=31, instructions=19, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzfot.zzp(int, java.lang.Object[]):com.google.android.gms.internal.ads.zzfot
    }
    static zzj(int, java.lang.Object[]):com.google.android.gms.internal.ads.zzfot {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfot.zzp(int, java.lang.Object[]):com.google.android.gms.internal.ads.zzfot
    }
    static zzk(int, int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfot.zzq(int, int):boolean
    }
    static zzl(int):int {
        // registers=7, insnsUnits=48, instructions=26, tries=0
        // const-string: "collection too large"
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Integer.highestOneBit(int):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.google.android.gms.internal.ads.zzflx.zza(boolean, java.lang.Object):void
    }
    public static zzo(int):com.google.android.gms.internal.ads.zzfos {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfos
        // invoke: com.google.android.gms.internal.ads.zzfos.<init>(int):void
    }
    private static zzp(int, java.lang.Object[]):com.google.android.gms.internal.ads.zzfot {
        // registers=15, insnsUnits=122, instructions=67, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzfqi
        // type-ref: com.google.android.gms.internal.ads.zzfqd
        // type-ref: com.google.android.gms.internal.ads.zzfqi
        // field-ref: com.google.android.gms.internal.ads.zzfqd->zza:com.google.android.gms.internal.ads.zzfqd
        // invoke: com.google.android.gms.internal.ads.zzfot.zzl(int):int
        // invoke: com.google.android.gms.internal.ads.zzfpv.zzb(java.lang.Object, int):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.android.gms.internal.ads.zzfob.zza(int):int
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.Arrays.fill(java.lang.Object[], int, int, java.lang.Object):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzfqi.<init>(java.lang.Object, int):void
        // invoke: com.google.android.gms.internal.ads.zzfot.zzl(int):int
        // invoke: com.google.android.gms.internal.ads.zzfot.zzp(int, java.lang.Object[]):com.google.android.gms.internal.ads.zzfot
        // invoke: com.google.android.gms.internal.ads.zzfot.zzq(int, int):boolean
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzfqd.<init>(java.lang.Object[], int, java.lang.Object[], int, int):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzfqi.<init>(java.lang.Object):void
    }
    private static zzq(int, int):boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=65, instructions=38, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzfot
        // type-ref: com.google.android.gms.internal.ads.zzfot
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // invoke: com.google.android.gms.internal.ads.zzfot.zzm():boolean
        // invoke: com.google.android.gms.internal.ads.zzfot.zzm():boolean
        // invoke: com.google.android.gms.internal.ads.zzfot.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.util.Set.size():int
        // invoke: java.util.Set.size():int
        // invoke: java.util.Set.containsAll(java.util.Collection):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfqh.zza(java.util.Set):int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfot.zza():com.google.android.gms.internal.ads.zzfql
    }
    public abstract zza():com.google.android.gms.internal.ads.zzfql {
    }
    public zze():com.google.android.gms.internal.ads.zzfoj {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfot->zza:com.google.android.gms.internal.ads.zzfoj
        // field-ref: com.google.android.gms.internal.ads.zzfot->zza:com.google.android.gms.internal.ads.zzfoj
        // invoke: com.google.android.gms.internal.ads.zzfot.zzn():com.google.android.gms.internal.ads.zzfoj
    }
    zzm():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    zzn():com.google.android.gms.internal.ads.zzfoj {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfoe.toArray():java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzfoj.zzr(java.lang.Object[]):com.google.android.gms.internal.ads.zzfoj
    }
}
