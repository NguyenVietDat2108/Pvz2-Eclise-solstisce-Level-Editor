package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzkw implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static zza(com.google.android.gms.measurement.internal.zzkv, android.os.Parcel, int):void {
        // registers=7, insnsUnits=57, instructions=29, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zza:int
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzd:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zze:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzf:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkv->zzg:java.lang.Double
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLongObject(android.os.Parcel, int, java.lang.Long, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloatObject(android.os.Parcel, int, java.lang.Float, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeDoubleObject(android.os.Parcel, int, java.lang.Double, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=18, insnsUnits=118, instructions=62, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzkv
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readDoubleObject(android.os.Parcel, int):java.lang.Double
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readFloatObject(android.os.Parcel, int):java.lang.Float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLongObject(android.os.Parcel, int):java.lang.Long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(android.os.Parcel, int):long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.android.gms.measurement.internal.zzkv.<init>(int, java.lang.String, long, java.lang.Long, java.lang.Float, java.lang.String, java.lang.String, java.lang.Double):void
    }
    public final newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzkv[]
    }
}
