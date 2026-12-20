package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzjr$zza extends com.google.android.gms.internal.drive.zzjr {
    private final byte[] buffer;
    private final int limit;
    private final int offset;
    private int position;

    <init>(byte[], int, int):void {
        // registers=6, insnsUnits=64, instructions=36, tries=0
        // const-string: "buffer"
        // const-string: "Array range is invalid. Buffer.length=%d, offset=%d, length=%d"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->offset:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->limit:int
        // invoke: com.google.android.gms.internal.drive.zzjr.<init>(com.google.android.gms.internal.drive.zzjs):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private final write(byte[], int, int):void {
        // registers=7, insnsUnits=54, instructions=30, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.drive.zzjr$zzb
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->limit:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzjr$zzb.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zza(int, long):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzl(long):void
    }
    public final zza(int, com.google.android.gms.internal.drive.zzjc):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zza(com.google.android.gms.internal.drive.zzjc):void
    }
    public final zza(int, com.google.android.gms.internal.drive.zzlq):void {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzd(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(com.google.android.gms.internal.drive.zzlq):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
    }
    final zza(int, com.google.android.gms.internal.drive.zzlq, com.google.android.gms.internal.drive.zzmf):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzit
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->zzoh:com.google.android.gms.internal.drive.zzjt
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzit.zzbm():int
        // invoke: com.google.android.gms.internal.drive.zzmf.zzn(java.lang.Object):int
        // invoke: com.google.android.gms.internal.drive.zzit.zzo(int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzy(int):void
        // invoke: com.google.android.gms.internal.drive.zzmf.zza(java.lang.Object, com.google.android.gms.internal.drive.zzns):void
    }
    public final zza(int, java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzl(java.lang.String):void
    }
    public final zza(com.google.android.gms.internal.drive.zzjc):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjc.size():int
        // invoke: com.google.android.gms.internal.drive.zzjr.zzy(int):void
        // invoke: com.google.android.gms.internal.drive.zzjc.zza(com.google.android.gms.internal.drive.zzjb):void
    }
    public final zza(byte[], int, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr$zza.write(byte[], int, int):void
    }
    public final zzaa(int):void {
        // registers=6, insnsUnits=80, instructions=45, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.drive.zzjr$zzb
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->limit:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzjr$zzb.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzb(int, int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzy(int):void
    }
    public final zzb(int, com.google.android.gms.internal.drive.zzjc):void {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzd(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zza(int, com.google.android.gms.internal.drive.zzjc):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
    }
    public final zzb(int, boolean):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzc(byte):void
    }
    public final zzb(com.google.android.gms.internal.drive.zzlq):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.drive.zzlq.zzcx():int
        // invoke: com.google.android.gms.internal.drive.zzjr.zzy(int):void
        // invoke: com.google.android.gms.internal.drive.zzlq.zzb(com.google.android.gms.internal.drive.zzjr):void
    }
    public final zzc(byte):void {
        // registers=6, insnsUnits=52, instructions=29, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.drive.zzjr$zzb
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->limit:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzjr$zzb.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzc(int, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzx(int):void
    }
    public final zzc(int, long):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzn(long):void
    }
    public final zzca():int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->limit:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
    }
    public final zzd(int, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzy(int):void
    }
    public final zzd(byte[], int, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzy(int):void
        // invoke: com.google.android.gms.internal.drive.zzjr$zza.write(byte[], int, int):void
    }
    public final zzf(int, int):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzb(int, int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzaa(int):void
    }
    public final zzl(long):void {
        // registers=12, insnsUnits=140, instructions=81, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.drive.zzjr$zzb
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->limit:int
        // invoke: com.google.android.gms.internal.drive.zzjr.zzcc():boolean
        // invoke: com.google.android.gms.internal.drive.zzjr.zzca():int
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzjr$zzb.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzl(java.lang.String):void {
        // registers=7, insnsUnits=83, instructions=43, tries=1
        // type-ref: com.google.android.gms.internal.drive.zzjr$zzb
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // invoke: java.lang.String.length():int
        // invoke: com.google.android.gms.internal.drive.zzjr$zza.zzad(int):int
        // invoke: java.lang.String.length():int
        // invoke: com.google.android.gms.internal.drive.zzjr$zza.zzad(int):int
        // invoke: com.google.android.gms.internal.drive.zzjr.zzca():int
        // invoke: com.google.android.gms.internal.drive.zznf.zza(java.lang.CharSequence, byte[], int, int):int
        // invoke: com.google.android.gms.internal.drive.zzjr.zzy(int):void
        // invoke: com.google.android.gms.internal.drive.zznf.zza(java.lang.CharSequence):int
        // invoke: com.google.android.gms.internal.drive.zzjr.zzy(int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzca():int
        // invoke: com.google.android.gms.internal.drive.zznf.zza(java.lang.CharSequence, byte[], int, int):int
        // invoke: com.google.android.gms.internal.drive.zzjr$zzb.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zza(java.lang.String, com.google.android.gms.internal.drive.zznj):void
    }
    public final zzn(long):void {
        // registers=8, insnsUnits=137, instructions=80, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.drive.zzjr$zzb
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->limit:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzjr$zzb.<init>(java.lang.String, java.lang.Throwable):void
    }
    public final zzx(int):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.drive.zzjr.zzy(int):void
        // invoke: com.google.android.gms.internal.drive.zzjr.zzl(long):void
    }
    public final zzy(int):void {
        // registers=6, insnsUnits=250, instructions=138, tries=1
        // const-string: "Pos: %d, limit: %d, len: %d"
        // type-ref: com.google.android.gms.internal.drive.zzjr$zzb
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->buffer:byte[]
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->position:int
        // field-ref: com.google.android.gms.internal.drive.zzjr$zza->limit:int
        // invoke: com.google.android.gms.internal.drive.zzjr.zzcc():boolean
        // invoke: com.google.android.gms.internal.drive.zzix.zzbr():boolean
        // invoke: com.google.android.gms.internal.drive.zzjr.zzca():int
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: com.google.android.gms.internal.drive.zznd.zza(byte[], long, byte):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzjr$zzb.<init>(java.lang.String, java.lang.Throwable):void
    }
}
