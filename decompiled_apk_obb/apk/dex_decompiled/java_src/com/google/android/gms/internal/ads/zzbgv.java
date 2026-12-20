package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public abstract class zzbgv extends com.google.android.gms.internal.ads.zzadk implements com.google.android.gms.internal.ads.zzbgw {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.internal.client.IOnPaidEventListener"
        // invoke: com.google.android.gms.internal.ads.zzadk.<init>(java.lang.String):void
    }
    public static zzb(android.os.IBinder):com.google.android.gms.internal.ads.zzbgw {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.ads.internal.client.IOnPaidEventListener"
        // type-ref: com.google.android.gms.internal.ads.zzbgw
        // type-ref: com.google.android.gms.internal.ads.zzbgw
        // type-ref: com.google.android.gms.internal.ads.zzbgu
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbgu.<init>(android.os.IBinder):void
    }
    protected final zzbz(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbdn
        // field-ref: com.google.android.gms.internal.ads.zzbdn->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzadl.zzc(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.internal.ads.zzbgv.zze(com.google.android.gms.internal.ads.zzbdn):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
