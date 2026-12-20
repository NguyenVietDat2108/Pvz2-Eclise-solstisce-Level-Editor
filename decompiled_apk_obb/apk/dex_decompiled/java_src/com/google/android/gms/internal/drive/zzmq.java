package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzmq implements java.util.Iterator {
    private int pos;
    private java.util.Iterator zzvj;
    private final com.google.android.gms.internal.drive.zzmi zzvk;
    private boolean zzvo;

    private <init>(com.google.android.gms.internal.drive.zzmi):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmq->pos:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.internal.drive.zzmi, com.google.android.gms.internal.drive.zzmj):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzmq.<init>(com.google.android.gms.internal.drive.zzmi):void
    }
    private final zzew():java.util.Iterator {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvj:java.util.Iterator
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvj:java.util.Iterator
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvj:java.util.Iterator
        // invoke: com.google.android.gms.internal.drive.zzmi.zzc(com.google.android.gms.internal.drive.zzmi):java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=4, insnsUnits=42, instructions=24, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmq->pos:int
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvk:com.google.android.gms.internal.drive.zzmi
        // invoke: com.google.android.gms.internal.drive.zzmi.zzb(com.google.android.gms.internal.drive.zzmi):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.drive.zzmi.zzc(com.google.android.gms.internal.drive.zzmi):java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.drive.zzmq.zzew():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=3, insnsUnits=46, instructions=25, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvo:boolean
        // field-ref: com.google.android.gms.internal.drive.zzmq->pos:int
        // field-ref: com.google.android.gms.internal.drive.zzmq->pos:int
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmq->pos:int
        // invoke: com.google.android.gms.internal.drive.zzmi.zzb(com.google.android.gms.internal.drive.zzmi):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.drive.zzmi.zzb(com.google.android.gms.internal.drive.zzmi):java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmq.zzew():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final remove():void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // const-string: "remove() was called before next()"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvo:boolean
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvo:boolean
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmq->pos:int
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmq->zzvk:com.google.android.gms.internal.drive.zzmi
        // field-ref: com.google.android.gms.internal.drive.zzmq->pos:int
        // field-ref: com.google.android.gms.internal.drive.zzmq->pos:int
        // invoke: com.google.android.gms.internal.drive.zzmi.zza(com.google.android.gms.internal.drive.zzmi):void
        // invoke: com.google.android.gms.internal.drive.zzmi.zzb(com.google.android.gms.internal.drive.zzmi):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.drive.zzmi.zza(com.google.android.gms.internal.drive.zzmi, int):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmq.zzew():java.util.Iterator
        // invoke: java.util.Iterator.remove():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
