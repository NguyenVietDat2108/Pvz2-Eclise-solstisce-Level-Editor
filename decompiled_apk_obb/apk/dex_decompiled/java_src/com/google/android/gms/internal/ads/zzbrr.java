package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public abstract class zzbrr extends com.google.android.gms.internal.ads.zzadk implements com.google.android.gms.internal.ads.zzbrs {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.internal.initialization.IInitializationCallback"
        // invoke: com.google.android.gms.internal.ads.zzadk.<init>(java.lang.String):void
    }
    public static zzc(android.os.IBinder):com.google.android.gms.internal.ads.zzbrs {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.ads.internal.initialization.IInitializationCallback"
        // type-ref: com.google.android.gms.internal.ads.zzbrs
        // type-ref: com.google.android.gms.internal.ads.zzbrs
        // type-ref: com.google.android.gms.internal.ads.zzbrq
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbrq.<init>(android.os.IBinder):void
    }
    protected final zzbz(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbrl->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: com.google.android.gms.internal.ads.zzbrr.zzb(java.util.List):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
