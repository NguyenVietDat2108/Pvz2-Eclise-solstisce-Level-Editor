package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class BinderWrapper implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private android.os.IBinder zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zzh
        // field-ref: com.google.android.gms.common.internal.BinderWrapper->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.zzh.<init>():void
    }
    public <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.BinderWrapper->zza:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Parcel, com.google.android.gms.common.internal.zzh):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.internal.BinderWrapper->zza:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.BinderWrapper->zza:android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
    }
}
