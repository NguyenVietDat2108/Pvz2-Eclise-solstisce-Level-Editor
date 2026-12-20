package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public abstract class zzbnk extends com.google.android.gms.internal.ads.zzadk implements com.google.android.gms.internal.ads.zzbnl {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.ads.internal.formats.client.IOnCustomClickListener"
        // invoke: com.google.android.gms.internal.ads.zzadk.<init>(java.lang.String):void
    }
    public static zzb(android.os.IBinder):com.google.android.gms.internal.ads.zzbnl {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.ads.internal.formats.client.IOnCustomClickListener"
        // type-ref: com.google.android.gms.internal.ads.zzbnl
        // type-ref: com.google.android.gms.internal.ads.zzbnl
        // type-ref: com.google.android.gms.internal.ads.zzbnj
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbnj.<init>(android.os.IBinder):void
    }
    protected final zzbz(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=7, insnsUnits=44, instructions=25, tries=0
        // const-string: "com.google.android.gms.ads.internal.formats.client.INativeCustomTemplateAd"
        // type-ref: com.google.android.gms.internal.ads.zzbnb
        // type-ref: com.google.android.gms.internal.ads.zzbnb
        // type-ref: com.google.android.gms.internal.ads.zzbmz
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbmz.<init>(android.os.IBinder):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbnk.zze(com.google.android.gms.internal.ads.zzbnb, java.lang.String):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
