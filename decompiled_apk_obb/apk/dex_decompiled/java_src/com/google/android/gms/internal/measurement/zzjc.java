package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzjc extends com.google.android.gms.internal.measurement.zzje {
    private final byte[] zzb;
    private final int zzc;
    private int zzd;

    <init>(byte[], int, int):void {
        // registers=6, insnsUnits=58, instructions=32, tries=0
        // const-string: "buffer"
        // const-string: "Array range is invalid. Buffer.length=%d, offset=%d, length=%d"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zzje.<init>(com.google.android.gms.internal.measurement.zzjb):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zza():int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
    }
    public final zzb(byte):void {
        // registers=6, insnsUnits=52, instructions=29, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.measurement.zzjd
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzjd.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzc(byte[], int, int):void {
        // registers=7, insnsUnits=54, instructions=30, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.measurement.zzjd
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzjd.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzd(int, boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzb(byte):void
    }
    public final zze(int, com.google.android.gms.internal.measurement.zzix):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzix.zzd():int
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzix.zzh(com.google.android.gms.internal.measurement.zzin):void
    }
    public final zzf(int, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzg(int):void
    }
    public final zzg(int):void {
        // registers=6, insnsUnits=88, instructions=49, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.measurement.zzjd
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzjd.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzh(int, long):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzi(long):void
    }
    public final zzi(long):void {
        // registers=8, insnsUnits=153, instructions=88, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.measurement.zzjd
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzjd.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzj(int, int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzk(int):void
    }
    public final zzk(int):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzs(long):void
    }
    public final zzl(byte[], int, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzc(byte[], int, int):void
    }
    public final zzm(int, java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzn(java.lang.String):void
    }
    public final zzn(java.lang.String):void {
        // registers=7, insnsUnits=81, instructions=43, tries=1
        // type-ref: com.google.android.gms.internal.measurement.zzjd
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // invoke: java.lang.String.length():int
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzA(int):int
        // invoke: java.lang.String.length():int
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzA(int):int
        // invoke: com.google.android.gms.internal.measurement.zzmq.zzb(java.lang.CharSequence, byte[], int, int):int
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzmq.zzc(java.lang.CharSequence):int
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzmq.zzb(java.lang.CharSequence, byte[], int, int):int
        // invoke: com.google.android.gms.internal.measurement.zzjd.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.measurement.zzje.zzE(java.lang.String, com.google.android.gms.internal.measurement.zzmp):void
    }
    public final zzo(int, int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
    }
    public final zzp(int, int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
    }
    public final zzq(int):void {
        // registers=6, insnsUnits=85, instructions=48, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.measurement.zzjd
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzij->zza:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zzje.zzF():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzjd.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzr(int, long):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzq(int):void
        // invoke: com.google.android.gms.internal.measurement.zzjc.zzs(long):void
    }
    public final zzs(long):void {
        // registers=12, insnsUnits=141, instructions=82, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.measurement.zzjd
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzb:byte[]
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjc->zzc:int
        // invoke: com.google.android.gms.internal.measurement.zzje.zzF():boolean
        // invoke: com.google.android.gms.internal.measurement.zzml.zzn(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.measurement.zzml.zzn(byte[], long, byte):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzjd.<init>(java.lang.String, java.lang.Throwable):void
    }
}
