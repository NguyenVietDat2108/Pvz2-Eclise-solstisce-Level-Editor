package com.google.android.gms.signin.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes2.dex
public final class zag extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.api.Result {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.util.List zaa;
    private final java.lang.String zab;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.signin.internal.zah
        // field-ref: com.google.android.gms.signin.internal.zag->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.signin.internal.zah.<init>():void
    }
    public <init>(java.util.List, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.signin.internal.zag->zaa:java.util.List
        // field-ref: com.google.android.gms.signin.internal.zag->zab:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.signin.internal.zag->zab:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->RESULT_CANCELED:com.google.android.gms.common.api.Status
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.signin.internal.zag->zaa:java.util.List
        // field-ref: com.google.android.gms.signin.internal.zag->zab:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
