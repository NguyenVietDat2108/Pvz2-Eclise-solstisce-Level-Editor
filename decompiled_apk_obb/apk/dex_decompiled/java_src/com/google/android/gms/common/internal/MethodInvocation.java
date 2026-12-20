package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class MethodInvocation extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zaa;
    private final int zab;
    private final int zac;
    private final long zad;
    private final long zae;
    private final java.lang.String zaf;
    private final java.lang.String zag;
    private final int zah;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zan
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zan.<init>():void
    }
    public <init>(int, int, int, long, long, java.lang.String, java.lang.String, int):void {
        // registers=11, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zaa:int
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zab:int
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zac:int
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zad:long
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zae:long
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zaf:java.lang.String
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zag:java.lang.String
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zah:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=58, instructions=29, tries=0
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zaa:int
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zab:int
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zac:int
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zad:long
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zae:long
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zaf:java.lang.String
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zag:java.lang.String
        // field-ref: com.google.android.gms.common.internal.MethodInvocation->zah:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
