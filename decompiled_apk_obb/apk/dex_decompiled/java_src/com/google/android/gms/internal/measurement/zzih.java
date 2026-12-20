package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public abstract class zzih implements com.google.android.gms.internal.measurement.zzlc {
    protected int zzb;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzih->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    protected static zzbq(java.lang.Iterable, java.util.List):void {
        // registers=8, insnsUnits=196, instructions=96, tries=0
        // const-string: " is null."
        // const-string: "Element at index "
        // type-ref: com.google.android.gms.internal.measurement.zzkm
        // type-ref: com.google.android.gms.internal.measurement.zzkm
        // type-ref: com.google.android.gms.internal.measurement.zzkm
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NullPointerException
        // type-ref: com.google.android.gms.internal.measurement.zzix
        // type-ref: com.google.android.gms.internal.measurement.zzix
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.measurement.zzlj
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NullPointerException
        // invoke: com.google.android.gms.internal.measurement.zzkf.zze(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzkm.zzh():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzkm.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzkm.size():int
        // invoke: com.google.android.gms.internal.measurement.zzkm.remove(int):java.lang.Object
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzkm.zzi(com.google.android.gms.internal.measurement.zzix):void
        // invoke: com.google.android.gms.internal.measurement.zzkm.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.Collection.size():int
        // invoke: java.util.ArrayList.ensureCapacity(int):void
        // invoke: java.util.List.size():int
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    zzbo():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzbp():com.google.android.gms.internal.measurement.zzix {
        // registers=6, insnsUnits=71, instructions=33, tries=1
        // const-string: "Serializing "
        // const-string: " to a ByteString threw an IOException (should never happen)."
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.measurement.zziv
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzix->zzb:com.google.android.gms.internal.measurement.zzix
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbt():int
        // invoke: com.google.android.gms.internal.measurement.zzje.zzC(byte[]):com.google.android.gms.internal.measurement.zzje
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbH(com.google.android.gms.internal.measurement.zzje):void
        // invoke: com.google.android.gms.internal.measurement.zzje.zzD():void
        // invoke: com.google.android.gms.internal.measurement.zziv.<init>(byte[]):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    zzbr(int):void {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzbs():byte[] {
        // registers=6, insnsUnits=64, instructions=30, tries=1
        // const-string: "Serializing "
        // const-string: " to a byte array threw an IOException (should never happen)."
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbt():int
        // invoke: com.google.android.gms.internal.measurement.zzje.zzC(byte[]):com.google.android.gms.internal.measurement.zzje
        // invoke: com.google.android.gms.internal.measurement.zzih.zzbH(com.google.android.gms.internal.measurement.zzje):void
        // invoke: com.google.android.gms.internal.measurement.zzje.zzD():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
