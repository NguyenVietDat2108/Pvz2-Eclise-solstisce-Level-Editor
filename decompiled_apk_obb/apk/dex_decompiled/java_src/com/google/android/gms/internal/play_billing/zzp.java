package com.google.android.gms.internal.play_billing;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public abstract class zzp extends com.google.android.gms.internal.play_billing.zzm implements java.util.List, java.util.RandomAccess {
    private static final com.google.android.gms.internal.play_billing.zzs zza;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.play_billing.zzn
        // field-ref: com.google.android.gms.internal.play_billing.zzq->zza:com.google.android.gms.internal.play_billing.zzp
        // field-ref: com.google.android.gms.internal.play_billing.zzp->zza:com.google.android.gms.internal.play_billing.zzs
        // invoke: com.google.android.gms.internal.play_billing.zzn.<init>(com.google.android.gms.internal.play_billing.zzp, int):void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzm.<init>():void
    }
    public static zzg():com.google.android.gms.internal.play_billing.zzp {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.play_billing.zzq->zza:com.google.android.gms.internal.play_billing.zzp
    }
    public final add(int, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final addAll(int, java.util.Collection):boolean {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzp.indexOf(java.lang.Object):int
    }
    public final equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=92, instructions=52, tries=0
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.RandomAccess
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.play_billing.zzi.zza(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.play_billing.zzi.zza(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final hashCode():int {
        // registers=5, insnsUnits=23, instructions=14, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzp.size():int
        // invoke: com.google.android.gms.internal.play_billing.zzp.get(int):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public final indexOf(java.lang.Object):int {
        // registers=6, insnsUnits=27, instructions=17, tries=0
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzp.zzh(int):com.google.android.gms.internal.play_billing.zzs
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=5, insnsUnits=27, instructions=17, tries=0
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final listIterator():java.util.ListIterator {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzp.zzh(int):com.google.android.gms.internal.play_billing.zzs
    }
    public final listIterator(int):java.util.ListIterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzp.zzh(int):com.google.android.gms.internal.play_billing.zzs
    }
    public final remove(int):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public subList(int, int):java.util.List {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzp.zzf(int, int):com.google.android.gms.internal.play_billing.zzp
    }
    zza(java.lang.Object[], int):int {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzp.size():int
        // invoke: com.google.android.gms.internal.play_billing.zzp.get(int):java.lang.Object
    }
    public final zzd():com.google.android.gms.internal.play_billing.zzr {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.play_billing.zzp.zzh(int):com.google.android.gms.internal.play_billing.zzs
    }
    public zzf(int, int):com.google.android.gms.internal.play_billing.zzp {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.play_billing.zzo
        // field-ref: com.google.android.gms.internal.play_billing.zzq->zza:com.google.android.gms.internal.play_billing.zzp
        // invoke: com.google.android.gms.internal.play_billing.zzp.size():int
        // invoke: com.google.android.gms.internal.play_billing.zzj.zzc(int, int, int):void
        // invoke: com.google.android.gms.internal.play_billing.zzp.size():int
        // invoke: com.google.android.gms.internal.play_billing.zzo.<init>(com.google.android.gms.internal.play_billing.zzp, int, int):void
    }
    public final zzh(int):com.google.android.gms.internal.play_billing.zzs {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // const-string: "index"
        // type-ref: com.google.android.gms.internal.play_billing.zzn
        // field-ref: com.google.android.gms.internal.play_billing.zzp->zza:com.google.android.gms.internal.play_billing.zzs
        // invoke: com.google.android.gms.internal.play_billing.zzp.size():int
        // invoke: com.google.android.gms.internal.play_billing.zzj.zzb(int, int, java.lang.String):int
        // invoke: com.google.android.gms.internal.play_billing.zzp.isEmpty():boolean
        // invoke: com.google.android.gms.internal.play_billing.zzn.<init>(com.google.android.gms.internal.play_billing.zzp, int):void
    }
}
