package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzet extends com.google.android.gms.internal.ads.zzeb {
    private int zzd;
    private boolean zze;
    private byte[] zzf;
    private byte[] zzg;
    private int zzh;
    private int zzi;
    private int zzj;
    private boolean zzk;
    private long zzl;

    public <init>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzg:byte[]
        // invoke: com.google.android.gms.internal.ads.zzeb.<init>():void
    }
    private final zzq(byte[], int):void {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zzk:boolean
        // invoke: com.google.android.gms.internal.ads.zzeb.zzi(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[], int, int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
    }
    private final zzr(java.nio.ByteBuffer, byte[], int):void {
        // registers=8, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzg:byte[]
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.get(byte[], int, int):java.nio.ByteBuffer
    }
    private final zzs(long):int {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zzb:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
    }
    private final zzt(java.nio.ByteBuffer):int {
        // registers=5, insnsUnits=36, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zzd:int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.getShort(int):short
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.nio.ByteBuffer.limit():int
    }
    public final zzb():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zze:boolean
    }
    public final zzc(java.nio.ByteBuffer):void {
        // registers=10, insnsUnits=273, instructions=144, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzet->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzet->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzet->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzk:boolean
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: com.google.android.gms.internal.ads.zzeb.zzj():boolean
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: com.google.android.gms.internal.ads.zzet.zzt(java.nio.ByteBuffer):int
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzet.zzr(java.nio.ByteBuffer, byte[], int):void
        // invoke: com.google.android.gms.internal.ads.zzet.zzq(byte[], int):void
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: com.google.android.gms.internal.ads.zzet.zzt(java.nio.ByteBuffer):int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.android.gms.internal.ads.zzet.zzq(byte[], int):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.get(byte[], int, int):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzet.zzq(byte[], int):void
        // invoke: com.google.android.gms.internal.ads.zzet.zzr(java.nio.ByteBuffer, byte[], int):void
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.getShort(int):short
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzeb.zzi(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
    }
    public final zzk(com.google.android.gms.internal.ads.zzdc):com.google.android.gms.internal.ads.zzdc {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzdd
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdc->zza:com.google.android.gms.internal.ads.zzdc
        // invoke: com.google.android.gms.internal.ads.zzdd.<init>(com.google.android.gms.internal.ads.zzdc):void
    }
    protected final zzl():void {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
        // invoke: com.google.android.gms.internal.ads.zzet.zzq(byte[], int):void
    }
    protected final zzm():void {
        // registers=4, insnsUnits=63, instructions=33, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzet->zzb:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzet->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzet->zzk:boolean
        // invoke: com.google.android.gms.internal.ads.zzet.zzs(long):int
        // invoke: com.google.android.gms.internal.ads.zzet.zzs(long):int
    }
    protected final zzn():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzet->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzet->zzg:byte[]
    }
    public final zzo(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zze:boolean
    }
    public final zzp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzet->zzl:long
    }
}
