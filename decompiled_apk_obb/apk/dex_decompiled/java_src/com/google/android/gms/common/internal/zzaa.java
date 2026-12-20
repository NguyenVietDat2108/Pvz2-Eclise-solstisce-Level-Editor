package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class zzaa extends com.google.android.gms.internal.common.zzb implements com.google.android.gms.common.internal.IGmsCallbacks {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.common.internal.IGmsCallbacks"
        // invoke: com.google.android.gms.internal.common.zzb.<init>(java.lang.String):void
    }
    protected final zza(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=7, insnsUnits=70, instructions=37, tries=0
        // type-ref: com.google.android.gms.common.internal.zzi
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.common.internal.zzi->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.gms.internal.common.zzc.zzc(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.zzaa.zzc(int, android.os.IBinder, com.google.android.gms.common.internal.zzi):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: com.google.android.gms.internal.common.zzc.zzc(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.zzaa.zzb(int, android.os.Bundle):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.gms.internal.common.zzc.zzc(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.zzaa.onPostInitComplete(int, android.os.IBinder, android.os.Bundle):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
