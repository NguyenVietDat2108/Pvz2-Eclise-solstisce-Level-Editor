package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class zzcam extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final android.view.View zza;
    public final java.util.Map zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcan
        // field-ref: com.google.android.gms.internal.ads.zzcam->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzcan.<init>():void
    }
    public <init>(android.os.IBinder, android.os.IBinder):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: android.view.View
        // type-ref: java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzcam->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzcam->zzb:java.util.Map
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.dynamic.IObjectWrapper$Stub.asInterface(android.os.IBinder):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.dynamic.IObjectWrapper$Stub.asInterface(android.os.IBinder):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=37, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcam->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzcam->zzb:java.util.Map
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.IObjectWrapper.asBinder():android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.IObjectWrapper.asBinder():android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
