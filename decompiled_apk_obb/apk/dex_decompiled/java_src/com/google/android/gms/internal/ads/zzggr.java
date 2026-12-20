package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzggr extends com.google.android.gms.internal.ads.zzgeh implements java.util.RandomAccess, com.google.android.gms.internal.ads.zzggs {
    public static final com.google.android.gms.internal.ads.zzggs zza;
    private static final com.google.android.gms.internal.ads.zzggr zzb;
    private final java.util.List zzc;

    static <clinit>():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggr
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzb:com.google.android.gms.internal.ads.zzggr
        // field-ref: com.google.android.gms.internal.ads.zzggr->zza:com.google.android.gms.internal.ads.zzggs
        // invoke: com.google.android.gms.internal.ads.zzggr.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzb():void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzggr.<init>(int):void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzgeh.<init>():void
    }
    private <init>(java.util.ArrayList):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // invoke: com.google.android.gms.internal.ads.zzgeh.<init>():void
    }
    private static zzj(java.lang.Object):java.lang.String {
        // registers=2, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzgex
        // type-ref: com.google.android.gms.internal.ads.zzgex
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzggk->zza:java.nio.charset.Charset
        // invoke: com.google.android.gms.internal.ads.zzgex.zzA(java.nio.charset.Charset):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzggk.zzd(byte[]):java.lang.String
    }
    public final add(int, java.lang.Object):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.util.List.add(int, java.lang.Object):void
    }
    public final addAll(int, java.util.Collection):boolean {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzggs
        // type-ref: com.google.android.gms.internal.ads.zzggs
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: com.google.android.gms.internal.ads.zzggs.zzh():java.util.List
        // invoke: java.util.List.addAll(int, java.util.Collection):boolean
    }
    public final addAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzggr.size():int
        // invoke: com.google.android.gms.internal.ads.zzgeh.addAll(int, java.util.Collection):boolean
    }
    public final clear():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.util.List.clear():void
    }
    public final get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzggr.zzd(int):java.lang.String
    }
    public final remove(int):java.lang.Object {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzggr.zzj(java.lang.Object):java.lang.String
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzggr.zzj(java.lang.Object):java.lang.String
    }
    public final size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // invoke: java.util.List.size():int
    }
    public final zzd(int):java.lang.String {
        // registers=4, insnsUnits=55, instructions=28, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzgex
        // type-ref: com.google.android.gms.internal.ads.zzgex
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzggk->zza:java.nio.charset.Charset
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgex.zzA(java.nio.charset.Charset):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzgex.zzm():boolean
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzggk.zzd(byte[]):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzggk.zzc(byte[]):boolean
        // invoke: java.util.List.set(int, java.lang.Object):java.lang.Object
    }
    public final zze(int):com.google.android.gms.internal.ads.zzggj {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.ads.zzggr
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // invoke: com.google.android.gms.internal.ads.zzggr.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.internal.ads.zzggr.<init>(java.util.ArrayList):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public final zzf(com.google.android.gms.internal.ads.zzgex):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // field-ref: com.google.android.gms.internal.ads.zzggr->modCount:int
        // invoke: com.google.android.gms.internal.ads.zzgeh.zzbH():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzg(int):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final zzh():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggr->zzc:java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public final zzi():com.google.android.gms.internal.ads.zzggs {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgit
        // invoke: com.google.android.gms.internal.ads.zzgeh.zza():boolean
        // invoke: com.google.android.gms.internal.ads.zzgit.<init>(com.google.android.gms.internal.ads.zzggs):void
    }
}
