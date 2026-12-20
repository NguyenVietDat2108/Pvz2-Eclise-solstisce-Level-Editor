package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzgeg implements com.google.android.gms.internal.ads.zzghi {
    protected int zza;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgeg->zza:int
        // invoke: java.lang.Object.<init>():void
    }
    protected static zzar(java.lang.Iterable, java.util.List):void {
        // registers=5, insnsUnits=94, instructions=46, tries=0
        // const-string: "Element at index "
        // const-string: " is null."
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NullPointerException
        // invoke: com.google.android.gms.internal.ads.zzggk.zza(java.lang.Object):java.lang.Object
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
    }
    public final zzan():com.google.android.gms.internal.ads.zzgex {
        // registers=6, insnsUnits=71, instructions=33, tries=1
        // const-string: "Serializing "
        // const-string: " to a ByteString threw an IOException (should never happen)."
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zzget
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzgex->zzb:com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzaw():int
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzu(byte[]):com.google.android.gms.internal.ads.zzgfh
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzav(com.google.android.gms.internal.ads.zzgfh):void
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzD():void
        // invoke: com.google.android.gms.internal.ads.zzget.<init>(byte[]):void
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
    public final zzao():byte[] {
        // registers=6, insnsUnits=64, instructions=30, tries=1
        // const-string: "Serializing "
        // const-string: " to a byte array threw an IOException (should never happen)."
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzaw():int
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzu(byte[]):com.google.android.gms.internal.ads.zzgfh
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzav(com.google.android.gms.internal.ads.zzgfh):void
        // invoke: com.google.android.gms.internal.ads.zzgfh.zzD():void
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
    zzap():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    zzaq(int):void {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
