package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public abstract class zzcae extends com.google.android.gms.internal.ads.zzadk implements com.google.android.gms.internal.ads.zzcaf {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.internal.query.IUpdateUrlsCallback"
        // invoke: com.google.android.gms.internal.ads.zzadk.<init>(java.lang.String):void
    }
    public static zzb(android.os.IBinder):com.google.android.gms.internal.ads.zzcaf {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.ads.internal.query.IUpdateUrlsCallback"
        // type-ref: com.google.android.gms.internal.ads.zzcaf
        // type-ref: com.google.android.gms.internal.ads.zzcaf
        // type-ref: com.google.android.gms.internal.ads.zzcad
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzcad.<init>(android.os.IBinder):void
    }
    protected final zzbz(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=6, insnsUnits=29, instructions=16, tries=0
        // field-ref: android.net.Uri->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcae.zzf(java.lang.String):void
        // invoke: android.os.Parcel.createTypedArrayList(android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: com.google.android.gms.internal.ads.zzcae.zze(java.util.List):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
