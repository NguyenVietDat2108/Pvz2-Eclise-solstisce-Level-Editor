package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public final class zzcg extends com.google.android.gms.internal.measurement.zzbm implements com.google.android.gms.internal.measurement.zzci {
    <init>(android.os.IBinder):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.measurement.api.internal.IEventHandlerProxy"
        // invoke: com.google.android.gms.internal.measurement.zzbm.<init>(android.os.IBinder, java.lang.String):void
    }
    public final zzd():int {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzb(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
    public final zze(java.lang.String, java.lang.String, android.os.Bundle, long):void {
        // registers=7, insnsUnits=21, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
}
