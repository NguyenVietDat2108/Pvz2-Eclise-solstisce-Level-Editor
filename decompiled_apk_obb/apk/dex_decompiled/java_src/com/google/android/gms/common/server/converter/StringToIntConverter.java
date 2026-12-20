package com.google.android.gms.common.server.converter;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class StringToIntConverter extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.server.response.FastJsonResponse$FieldConverter {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    private final java.util.HashMap zab;
    private final android.util.SparseArray zac;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.server.converter.zad
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.server.converter.zad.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.HashMap
        // type-ref: android.util.SparseArray
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zaa:int
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zac:android.util.SparseArray
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.util.SparseArray.<init>():void
    }
    <init>(int, java.util.ArrayList):void {
        // registers=6, insnsUnits=43, instructions=21, tries=0
        // type-ref: java.util.HashMap
        // type-ref: android.util.SparseArray
        // type-ref: com.google.android.gms.common.server.converter.zac
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zaa:int
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zac:android.util.SparseArray
        // field-ref: com.google.android.gms.common.server.converter.zac->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.converter.zac->zac:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.server.converter.StringToIntConverter.add(java.lang.String, int):com.google.android.gms.common.server.converter.StringToIntConverter
    }
    public add(java.lang.String, int):com.google.android.gms.common.server.converter.StringToIntConverter {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zac:android.util.SparseArray
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=67, instructions=33, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.converter.zac
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zaa:int
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zab:java.util.HashMap
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.server.converter.zac.<init>(java.lang.String, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zaa():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zab():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zac(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // const-string: "gms_unknown"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zac:android.util.SparseArray
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zab:java.util.HashMap
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
    }
    public final zad(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "gms_unknown"
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zab:java.util.HashMap
        // field-ref: com.google.android.gms.common.server.converter.StringToIntConverter->zab:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
}
