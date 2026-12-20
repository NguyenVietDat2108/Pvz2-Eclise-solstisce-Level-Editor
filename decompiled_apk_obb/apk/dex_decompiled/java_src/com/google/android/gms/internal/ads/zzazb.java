package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzazb {
    private final com.google.android.gms.internal.ads.zzazf zza;
    private final com.google.android.gms.internal.ads.zzbao zzb;
    private final boolean zzc;

    private <init>():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzazf
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzb:com.google.android.gms.internal.ads.zzbao
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzazb->zza:com.google.android.gms.internal.ads.zzazf
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbap.zze():com.google.android.gms.internal.ads.zzbao
        // invoke: com.google.android.gms.internal.ads.zzazf.<init>():void
    }
    public <init>(com.google.android.gms.internal.ads.zzazf):void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzb:com.google.android.gms.internal.ads.zzbao
        // field-ref: com.google.android.gms.internal.ads.zzazb->zza:com.google.android.gms.internal.ads.zzazf
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzdo:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzc:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbap.zze():com.google.android.gms.internal.ads.zzbao
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static zza():com.google.android.gms.internal.ads.zzazb {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzazb
        // invoke: com.google.android.gms.internal.ads.zzazb.<init>():void
    }
    private final zzd(int):void {
        // registers=9, insnsUnits=128, instructions=66, tries=3
        // const-string: ","
        // const-string: "Experiment ID is not a number"
        // const-string: "Logging Event with event code : "
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzbap
        // type-ref: com.google.android.gms.internal.ads.zzazd
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzb:com.google.android.gms.internal.ads.zzbao
        // field-ref: com.google.android.gms.internal.ads.zzazb->zza:com.google.android.gms.internal.ads.zzazf
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzb:com.google.android.gms.internal.ads.zzbao
        // invoke: com.google.android.gms.internal.ads.zzbao.zzd():com.google.android.gms.internal.ads.zzbao
        // invoke: com.google.android.gms.internal.ads.zzbjl.zzd():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.Long.valueOf(java.lang.String):java.lang.Long
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbao.zzc(java.lang.Iterable):com.google.android.gms.internal.ads.zzbao
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzao():byte[]
        // invoke: com.google.android.gms.internal.ads.zzazd.<init>(com.google.android.gms.internal.ads.zzazf, byte[], com.google.android.gms.internal.ads.zzaze):void
        // invoke: com.google.android.gms.internal.ads.zzazd.zzb(int):com.google.android.gms.internal.ads.zzazd
        // invoke: com.google.android.gms.internal.ads.zzazd.zza():void
        // invoke: java.lang.Integer.toString(int, int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
    private final zze(int):void {
        // registers=5, insnsUnits=84, instructions=47, tries=12
        // const-string: "clearcut_events.txt"
        // const-string: "Could not close Clearcut output stream."
        // const-string: "Could not write Clearcut to file."
        // const-string: "Could not close Clearcut output stream."
        // const-string: "Could not close Clearcut output stream."
        // const-string: "Could not find file for Clearcut"
        // type-ref: java.io.File
        // type-ref: java.io.FileOutputStream
        // invoke: android.os.Environment.getExternalStorageDirectory():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzazb.zzf(int):java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
    private final zzf(int):java.lang.String {
        // registers=6, insnsUnits=67, instructions=39, tries=1
        // const-string: "id=%s,timestamp=%s,event=%s,data=%s\n"
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzbap
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzb:com.google.android.gms.internal.ads.zzbao
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzb:com.google.android.gms.internal.ads.zzbao
        // invoke: com.google.android.gms.internal.ads.zzbao.zza():java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzao():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final zzb(com.google.android.gms.internal.ads.zzaza):void {
        // registers=4, insnsUnits=29, instructions=19, tries=3
        // const-string: "AdMobClearcutLogger.modify"
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzb:com.google.android.gms.internal.ads.zzbao
        // invoke: com.google.android.gms.internal.ads.zzaza.zza(com.google.android.gms.internal.ads.zzbao):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
    }
    public final zzc(int):void {
        // registers=4, insnsUnits=38, instructions=23, tries=3
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzazb->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzdp:com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzazb.zze(int):void
        // invoke: com.google.android.gms.internal.ads.zzazb.zzd(int):void
    }
}
