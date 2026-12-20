package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzw extends com.google.android.gms.internal.common.zza implements com.google.android.gms.common.internal.zzy {
    <init>(android.os.IBinder):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.common.internal.ICertData"
        // invoke: com.google.android.gms.internal.common.zza.<init>(android.os.IBinder, java.lang.String):void
    }
    public final zzd():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // invoke: com.google.android.gms.internal.common.zza.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.common.zza.zzB(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readStrongBinder():android.os.IBinder
        // invoke: com.google.android.gms.dynamic.IObjectWrapper$Stub.asInterface(android.os.IBinder):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: android.os.Parcel.recycle():void
    }
    public final zze():int {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.common.zza.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.common.zza.zzB(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
}
