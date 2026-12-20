package com.google.android.gms.signin.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes2.dex
public final class zaa extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.api.Result {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    private int zab;
    private android.content.Intent zac;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.signin.internal.zab
        // field-ref: com.google.android.gms.signin.internal.zaa->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.signin.internal.zab.<init>():void
    }
    public <init>():void {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.android.gms.signin.internal.zaa.<init>(int, int, android.content.Intent):void
    }
    <init>(int, int, android.content.Intent):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.signin.internal.zaa->zaa:int
        // field-ref: com.google.android.gms.signin.internal.zaa->zab:int
        // field-ref: com.google.android.gms.signin.internal.zaa->zac:android.content.Intent
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.signin.internal.zaa->zab:int
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->RESULT_CANCELED:com.google.android.gms.common.api.Status
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.signin.internal.zaa->zaa:int
        // field-ref: com.google.android.gms.signin.internal.zaa->zab:int
        // field-ref: com.google.android.gms.signin.internal.zaa->zac:android.content.Intent
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
