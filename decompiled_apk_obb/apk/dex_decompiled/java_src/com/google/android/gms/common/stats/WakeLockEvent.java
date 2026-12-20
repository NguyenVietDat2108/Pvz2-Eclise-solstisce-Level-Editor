package com.google.android.gms.common.stats;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class WakeLockEvent extends com.google.android.gms.common.stats.StatsEvent {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zza;
    private final long zzb;
    private int zzc;
    private final java.lang.String zzd;
    private final java.lang.String zze;
    private final java.lang.String zzf;
    private final int zzg;
    private final java.util.List zzh;
    private final java.lang.String zzi;
    private final long zzj;
    private int zzk;
    private final java.lang.String zzl;
    private final float zzm;
    private final long zzn;
    private final boolean zzo;
    private long zzp;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.stats.zza
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.stats.zza.<init>():void
    }
    <init>(int, long, int, java.lang.String, int, java.util.List, java.lang.String, long, int, java.lang.String, java.lang.String, float, long, java.lang.String, boolean):void {
        // registers=22, insnsUnits=59, instructions=35, tries=0
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zza:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzb:long
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzc:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zze:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzf:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzg:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzp:long
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzh:java.util.List
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzi:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzj:long
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzk:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzl:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzm:float
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzn:long
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzo:boolean
        // invoke: com.google.android.gms.common.stats.StatsEvent.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=109, instructions=50, tries=0
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zza:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzb:long
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzg:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzh:java.util.List
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzj:long
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zze:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzc:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzi:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzl:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzk:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzm:float
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzn:long
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzf:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzo:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzb:long
    }
    public final zzb():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzc:int
    }
    public final zzc():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzp:long
    }
    public final zzd():java.lang.String {
        // registers=16, insnsUnits=140, instructions=66, tries=0
        // const-string: ""
        // const-string: ","
        // const-string: "\t"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzh:java.util.List
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzg:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzk:int
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zze:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzl:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzm:float
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzf:java.lang.String
        // field-ref: com.google.android.gms.common.stats.WakeLockEvent->zzo:boolean
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
