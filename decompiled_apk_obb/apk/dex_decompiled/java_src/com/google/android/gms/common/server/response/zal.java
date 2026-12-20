package com.google.android.gms.common.server.response;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zal extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    final java.lang.String zab;
    final java.util.ArrayList zac;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.server.response.zap
        // field-ref: com.google.android.gms.common.server.response.zal->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.server.response.zap.<init>():void
    }
    <init>(int, java.lang.String, java.util.ArrayList):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.server.response.zal->zaa:int
        // field-ref: com.google.android.gms.common.server.response.zal->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zal->zac:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    <init>(java.lang.String, java.util.Map):void {
        // registers=7, insnsUnits=55, instructions=28, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.server.response.zam
        // type-ref: com.google.android.gms.common.server.response.FastJsonResponse$Field
        // field-ref: com.google.android.gms.common.server.response.zal->zaa:int
        // field-ref: com.google.android.gms.common.server.response.zal->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zal->zac:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.server.response.zam.<init>(java.lang.String, com.google.android.gms.common.server.response.FastJsonResponse$Field):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.server.response.zal->zaa:int
        // field-ref: com.google.android.gms.common.server.response.zal->zab:java.lang.String
        // field-ref: com.google.android.gms.common.server.response.zal->zac:java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
