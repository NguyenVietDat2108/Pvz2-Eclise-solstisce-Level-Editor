package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class zzx extends com.google.android.gms.internal.common.zzb implements com.google.android.gms.common.internal.zzy {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.common.internal.ICertData"
        // invoke: com.google.android.gms.internal.common.zzb.<init>(java.lang.String):void
    }
    public static zzg(android.os.IBinder):com.google.android.gms.common.internal.zzy {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "com.google.android.gms.common.internal.ICertData"
        // type-ref: com.google.android.gms.common.internal.zzy
        // type-ref: com.google.android.gms.common.internal.zzy
        // type-ref: com.google.android.gms.common.internal.zzw
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.common.internal.zzw.<init>(android.os.IBinder):void
    }
    protected final zza(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=5, insnsUnits=30, instructions=16, tries=0
        // invoke: com.google.android.gms.common.internal.zzx.zze():int
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.common.internal.zzx.zzd():com.google.android.gms.dynamic.IObjectWrapper
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: com.google.android.gms.internal.common.zzc.zzf(android.os.Parcel, android.os.IInterface):void
    }
}
