package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class ClientIdentity extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zaa;
    public final java.lang.String zab;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zaa
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zaa.<init>():void
    }
    public <init>(int, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zaa:int
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zab:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.google.android.gms.common.internal.ClientIdentity
        // type-ref: com.google.android.gms.common.internal.ClientIdentity
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zaa:int
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zaa:int
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zab:java.lang.String
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zab:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zaa:int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=35, instructions=16, tries=0
        // const-string: ":"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zaa:int
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zab:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zaa:int
        // field-ref: com.google.android.gms.common.internal.ClientIdentity->zab:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
