package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class TelemetryData extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zaa;
    private java.util.List zab;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zaab
        // field-ref: com.google.android.gms.common.internal.TelemetryData->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zaab.<init>():void
    }
    public <init>(int, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.TelemetryData->zaa:int
        // field-ref: com.google.android.gms.common.internal.TelemetryData->zab:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.common.internal.TelemetryData->zaa:int
        // field-ref: com.google.android.gms.common.internal.TelemetryData->zab:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zaa():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.TelemetryData->zaa:int
    }
    public final zab():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.TelemetryData->zab:java.util.List
    }
    public final zac(com.google.android.gms.common.internal.MethodInvocation):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.TelemetryData->zab:java.util.List
        // field-ref: com.google.android.gms.common.internal.TelemetryData->zab:java.util.List
        // field-ref: com.google.android.gms.common.internal.TelemetryData->zab:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
