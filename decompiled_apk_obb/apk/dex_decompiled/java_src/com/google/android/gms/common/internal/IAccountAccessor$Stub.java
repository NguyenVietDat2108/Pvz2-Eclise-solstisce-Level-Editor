package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class IAccountAccessor$Stub extends com.google.android.gms.internal.common.zzb implements com.google.android.gms.common.internal.IAccountAccessor {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.common.internal.IAccountAccessor"
        // invoke: com.google.android.gms.internal.common.zzb.<init>(java.lang.String):void
    }
    public static asInterface(android.os.IBinder):com.google.android.gms.common.internal.IAccountAccessor {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "com.google.android.gms.common.internal.IAccountAccessor"
        // type-ref: com.google.android.gms.common.internal.IAccountAccessor
        // type-ref: com.google.android.gms.common.internal.IAccountAccessor
        // type-ref: com.google.android.gms.common.internal.zzu
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.common.internal.zzu.<init>(android.os.IBinder):void
    }
    protected final zza(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // invoke: com.google.android.gms.common.internal.IAccountAccessor$Stub.zzb():android.accounts.Account
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: com.google.android.gms.internal.common.zzc.zze(android.os.Parcel, android.os.Parcelable):void
    }
}
