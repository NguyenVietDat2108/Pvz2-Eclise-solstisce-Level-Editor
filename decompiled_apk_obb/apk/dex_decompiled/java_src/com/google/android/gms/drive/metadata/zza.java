package com.google.android.gms.drive.metadata;
// from classes.dex
public abstract class zza implements com.google.android.gms.drive.metadata.MetadataField {
    private final java.lang.String fieldName;
    private final java.util.Set zziw;
    private final java.util.Set zzix;
    private final int zziy;

    protected <init>(java.lang.String, int):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // const-string: "fieldName"
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.zza->fieldName:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.zza->zziw:java.util.Set
        // field-ref: com.google.android.gms.drive.metadata.zza->zzix:java.util.Set
        // field-ref: com.google.android.gms.drive.metadata.zza->zziy:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.singleton(java.lang.Object):java.util.Set
        // invoke: java.util.Collections.emptySet():java.util.Set
    }
    protected <init>(java.lang.String, java.util.Collection, java.util.Collection, int):void {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // const-string: "fieldName"
        // type-ref: java.lang.String
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.drive.metadata.zza->fieldName:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.zza->zziw:java.util.Set
        // field-ref: com.google.android.gms.drive.metadata.zza->zzix:java.util.Set
        // field-ref: com.google.android.gms.drive.metadata.zza->zziy:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.metadata.zza->fieldName:java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.metadata.zza->fieldName:java.lang.String
    }
    public final zza(android.os.Bundle):java.lang.Object {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "bundle"
        // field-ref: com.google.android.gms.drive.metadata.zza->fieldName:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.zza.zzb(android.os.Bundle):java.lang.Object
    }
    public final zza(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: com.google.android.gms.drive.metadata.zza.zzb(com.google.android.gms.common.data.DataHolder, int, int):boolean
        // invoke: com.google.android.gms.drive.metadata.zza.zzc(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object
    }
    protected abstract zza(android.os.Bundle, java.lang.Object):void {
    }
    public final zza(com.google.android.gms.common.data.DataHolder, com.google.android.gms.drive.metadata.internal.MetadataBundle, int, int):void {
        // registers=6, insnsUnits=24, instructions=11, tries=0
        // const-string: "dataHolder"
        // const-string: "bundle"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.zza.zzb(com.google.android.gms.common.data.DataHolder, int, int):boolean
        // invoke: com.google.android.gms.drive.metadata.zza.zzc(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public final zza(java.lang.Object, android.os.Bundle):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "bundle"
        // field-ref: com.google.android.gms.drive.metadata.zza->fieldName:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.drive.metadata.zza.zza(android.os.Bundle, java.lang.Object):void
    }
    public final zzaz():java.util.Collection {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.metadata.zza->zziw:java.util.Set
    }
    protected abstract zzb(android.os.Bundle):java.lang.Object {
    }
    protected zzb(com.google.android.gms.common.data.DataHolder, int, int):boolean {
        // registers=7, insnsUnits=40, instructions=22, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.zza->zziw:java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder.isClosed():boolean
        // invoke: com.google.android.gms.common.data.DataHolder.hasColumn(java.lang.String):boolean
        // invoke: com.google.android.gms.common.data.DataHolder.hasNull(java.lang.String, int, int):boolean
    }
    protected abstract zzc(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object {
    }
}
