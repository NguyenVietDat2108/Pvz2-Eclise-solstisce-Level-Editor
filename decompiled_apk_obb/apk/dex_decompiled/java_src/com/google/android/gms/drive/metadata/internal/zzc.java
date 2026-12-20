package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public final class zzc extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final java.lang.String value;
    final com.google.android.gms.drive.metadata.CustomPropertyKey zzje;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.zzd
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.metadata.internal.zzd.<init>():void
    }
    public <init>(com.google.android.gms.drive.metadata.CustomPropertyKey, java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "key"
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->zzje:com.google.android.gms.drive.metadata.CustomPropertyKey
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->value:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=42, instructions=24, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.zzc
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->zzje:com.google.android.gms.drive.metadata.CustomPropertyKey
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->zzje:com.google.android.gms.drive.metadata.CustomPropertyKey
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->value:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->value:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->zzje:com.google.android.gms.drive.metadata.CustomPropertyKey
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->value:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->zzje:com.google.android.gms.drive.metadata.CustomPropertyKey
        // field-ref: com.google.android.gms.drive.metadata.internal.zzc->value:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
