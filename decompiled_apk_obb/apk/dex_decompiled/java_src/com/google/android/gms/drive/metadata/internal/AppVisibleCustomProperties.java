package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public final class AppVisibleCustomProperties extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable, java.lang.Iterable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties zzjb;
    private final java.util.List zzjc;

    static <clinit>():void {
        // registers=1, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.zza
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->zzjb:com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // invoke: com.google.android.gms.drive.metadata.internal.zza.<init>():void
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.<init>():void
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.zzbb():com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
    }
    <init>(java.util.Collection):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->zzjc:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=34, instructions=20, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties.zzba():java.util.Map
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties.zzba():java.util.Map
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->zzjc:java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final iterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->zzjc:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->zzjc:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzba():java.util.Map {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.drive.metadata.internal.zzc
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->zzjc:java.util.List
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->zzjc:java.util.List
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->zzje:com.google.android.gms.drive.metadata.CustomPropertyKey
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->value:java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
}
