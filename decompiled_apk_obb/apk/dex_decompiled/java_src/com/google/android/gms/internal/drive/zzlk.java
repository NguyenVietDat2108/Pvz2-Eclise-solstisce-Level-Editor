package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzlk extends java.util.LinkedHashMap {
    private static final com.google.android.gms.internal.drive.zzlk zzty;
    private boolean zznh;

    static <clinit>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzlk
        // field-ref: com.google.android.gms.internal.drive.zzlk->zzty:com.google.android.gms.internal.drive.zzlk
        // field-ref: com.google.android.gms.internal.drive.zzlk->zznh:boolean
        // invoke: com.google.android.gms.internal.drive.zzlk.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzlk->zznh:boolean
        // invoke: java.util.LinkedHashMap.<init>():void
    }
    private <init>(java.util.Map):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzlk->zznh:boolean
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
    }
    public static zzdw():com.google.android.gms.internal.drive.zzlk {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzlk->zzty:com.google.android.gms.internal.drive.zzlk
    }
    private final zzdy():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.android.gms.internal.drive.zzlk->zznh:boolean
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    private static zzg(java.lang.Object):int {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.drive.zzkn
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.google.android.gms.internal.drive.zzkm.hashCode(byte[]):int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final clear():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zzlk.zzdy():void
        // invoke: java.util.LinkedHashMap.clear():void
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.drive.zzlk.isEmpty():boolean
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: java.util.LinkedHashMap.entrySet():java.util.Set
    }
    public final equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=94, instructions=52, tries=0
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map$Entry
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=5, insnsUnits=41, instructions=23, tries=0
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzlk.zzg(java.lang.Object):int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzlk.zzg(java.lang.Object):int
    }
    public final isMutable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzlk->zznh:boolean
    }
    public final put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.drive.zzlk.zzdy():void
        // invoke: com.google.android.gms.internal.drive.zzkm.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzkm.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final putAll(java.util.Map):void {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // invoke: com.google.android.gms.internal.drive.zzlk.zzdy():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzkm.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzkm.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedHashMap.putAll(java.util.Map):void
    }
    public final remove(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzlk.zzdy():void
        // invoke: java.util.LinkedHashMap.remove(java.lang.Object):java.lang.Object
    }
    public final zza(com.google.android.gms.internal.drive.zzlk):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.drive.zzlk.zzdy():void
        // invoke: com.google.android.gms.internal.drive.zzlk.isEmpty():boolean
        // invoke: com.google.android.gms.internal.drive.zzlk.putAll(java.util.Map):void
    }
    public final zzbp():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzlk->zznh:boolean
    }
    public final zzdx():com.google.android.gms.internal.drive.zzlk {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzlk
        // type-ref: com.google.android.gms.internal.drive.zzlk
        // invoke: com.google.android.gms.internal.drive.zzlk.isEmpty():boolean
        // invoke: com.google.android.gms.internal.drive.zzlk.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzlk.<init>(java.util.Map):void
    }
}
