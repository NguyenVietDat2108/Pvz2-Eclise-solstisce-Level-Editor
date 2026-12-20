package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public abstract class zzch extends com.google.android.gms.internal.measurement.zzbn implements com.google.android.gms.internal.measurement.zzci {
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.measurement.api.internal.IEventHandlerProxy"
        // invoke: com.google.android.gms.internal.measurement.zzbn.<init>(java.lang.String):void
    }
    protected final zza(int, android.os.Parcel, android.os.Parcel, int):boolean {
        // registers=11, insnsUnits=48, instructions=26, tries=0
        // type-ref: android.os.Bundle
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.measurement.zzch.zzd():int
        // invoke: android.os.Parcel.writeNoException():void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzbo.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.readLong():long
        // invoke: com.google.android.gms.internal.measurement.zzch.zze(java.lang.String, java.lang.String, android.os.Bundle, long):void
        // invoke: android.os.Parcel.writeNoException():void
    }
}
