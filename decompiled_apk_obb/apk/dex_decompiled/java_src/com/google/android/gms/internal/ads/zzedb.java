package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzedb {
    private static final android.util.SparseArray zzg;
    private final android.content.Context zza;
    private final com.google.android.gms.internal.ads.zzdai zzb;
    private final android.telephony.TelephonyManager zzc;
    private final com.google.android.gms.internal.ads.zzecu zzd;
    private final com.google.android.gms.internal.ads.zzecq zze;
    private final com.google.android.gms.ads.internal.util.zzg zzf;
    private int zzh;

    static <clinit>():void {
        // registers=3, insnsUnits=157, instructions=72, tries=0
        // type-ref: android.util.SparseArray
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzg:android.util.SparseArray
        // field-ref: android.net.NetworkInfo$DetailedState->CONNECTED:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zzc:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->AUTHENTICATING:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zzb:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->CONNECTING:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zzb:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->OBTAINING_IPADDR:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zzb:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->DISCONNECTING:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zzd:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->BLOCKED:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zze:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->DISCONNECTED:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zze:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->FAILED:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zze:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->IDLE:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zze:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->SCANNING:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zze:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->SUSPENDED:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zzf:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.net.NetworkInfo$DetailedState->CAPTIVE_PORTAL_CHECK:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zzb:com.google.android.gms.internal.ads.zzbbm
        // field-ref: android.net.NetworkInfo$DetailedState->VERIFYING_POOR_LINK:android.net.NetworkInfo$DetailedState
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zzb:com.google.android.gms.internal.ads.zzbbm
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    <init>(android.content.Context, com.google.android.gms.internal.ads.zzdai, com.google.android.gms.internal.ads.zzecu, com.google.android.gms.internal.ads.zzecq, com.google.android.gms.ads.internal.util.zzg):void {
        // registers=6, insnsUnits=24, instructions=12, tries=0
        // const-string: "phone"
        // type-ref: android.telephony.TelephonyManager
        // field-ref: com.google.android.gms.internal.ads.zzedb->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzb:com.google.android.gms.internal.ads.zzdai
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzd:com.google.android.gms.internal.ads.zzecu
        // field-ref: com.google.android.gms.internal.ads.zzedb->zze:com.google.android.gms.internal.ads.zzecq
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzc:android.telephony.TelephonyManager
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzf:com.google.android.gms.ads.internal.util.zzg
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    static zza(com.google.android.gms.internal.ads.zzedb):com.google.android.gms.internal.ads.zzecq {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzedb->zze:com.google.android.gms.internal.ads.zzecq
    }
    static zzb(com.google.android.gms.internal.ads.zzedb):com.google.android.gms.ads.internal.util.zzg {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzf:com.google.android.gms.ads.internal.util.zzg
    }
    static zzc(com.google.android.gms.internal.ads.zzedb, android.os.Bundle):com.google.android.gms.internal.ads.zzbbd {
        // registers=6, insnsUnits=100, instructions=36, tries=0
        // const-string: "cnt"
        // const-string: "gnt"
        // type-ref: com.google.android.gms.internal.ads.zzbbd
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzh:int
        // invoke: com.google.android.gms.internal.ads.zzbbd.zzd():com.google.android.gms.internal.ads.zzbaw
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: com.google.android.gms.internal.ads.zzbaw.zza(int):com.google.android.gms.internal.ads.zzbaw
        // invoke: com.google.android.gms.internal.ads.zzbaw.zza(int):com.google.android.gms.internal.ads.zzbaw
        // invoke: com.google.android.gms.internal.ads.zzbaw.zza(int):com.google.android.gms.internal.ads.zzbaw
        // invoke: com.google.android.gms.internal.ads.zzbaw.zzb(int):com.google.android.gms.internal.ads.zzbaw
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
    }
    static zzd(com.google.android.gms.internal.ads.zzedb, android.os.Bundle):com.google.android.gms.internal.ads.zzbbm {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // const-string: "device"
        // const-string: "network"
        // const-string: "active_network_state"
        // type-ref: com.google.android.gms.internal.ads.zzbbm
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzg:android.util.SparseArray
        // field-ref: com.google.android.gms.internal.ads.zzbbm->zza:com.google.android.gms.internal.ads.zzbbm
        // invoke: com.google.android.gms.internal.ads.zzfbd.zza(android.os.Bundle, java.lang.String):android.os.Bundle
        // invoke: com.google.android.gms.internal.ads.zzfbd.zza(android.os.Bundle, java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.util.SparseArray.get(int, java.lang.Object):java.lang.Object
    }
    static zze(com.google.android.gms.internal.ads.zzedb, boolean, java.util.ArrayList, com.google.android.gms.internal.ads.zzbbd, com.google.android.gms.internal.ads.zzbbm):byte[] {
        // registers=10, insnsUnits=142, instructions=69, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbbi
        // field-ref: com.google.android.gms.internal.ads.zzedb->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzedb->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzc:android.telephony.TelephonyManager
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzd:com.google.android.gms.internal.ads.zzecu
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzd:com.google.android.gms.internal.ads.zzecu
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzd:com.google.android.gms.internal.ads.zzecu
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzedb->zza:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzj():com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzd(java.lang.Iterable):com.google.android.gms.internal.ads.zzbbh
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: com.google.android.gms.ads.internal.util.zzad.zzf(android.content.ContentResolver):int
        // invoke: com.google.android.gms.internal.ads.zzedb.zzg(boolean):int
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzj(int):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: com.google.android.gms.ads.internal.util.zzad.zzq(android.content.Context, android.telephony.TelephonyManager):int
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzk(int):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.internal.ads.zzecu.zzd():long
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzb(long):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.internal.ads.zzecu.zzh():long
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzc(long):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.internal.ads.zzecu.zzb():int
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzf(int):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzg(com.google.android.gms.internal.ads.zzbbm):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.internal.ads.zzbbh.zze(com.google.android.gms.internal.ads.zzbbd):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzl(int):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.internal.ads.zzedb.zzg(boolean):int
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzh(int):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzbbh.zza(long):com.google.android.gms.internal.ads.zzbbh
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: com.google.android.gms.ads.internal.util.zzad.zze(android.content.ContentResolver):int
        // invoke: com.google.android.gms.internal.ads.zzedb.zzg(boolean):int
        // invoke: com.google.android.gms.internal.ads.zzbbh.zzi(int):com.google.android.gms.internal.ads.zzbbh
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
        // invoke: com.google.android.gms.internal.ads.zzgeg.zzao():byte[]
    }
    private static final zzg(boolean):int {
        // registers=1, insnsUnits=6, instructions=5, tries=0
    }
    public final zzf(boolean):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzeda
        // field-ref: com.google.android.gms.internal.ads.zzedb->zzb:com.google.android.gms.internal.ads.zzdai
        // field-ref: com.google.android.gms.internal.ads.zzchg->zzf:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzdai.zza():com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzeda.<init>(com.google.android.gms.internal.ads.zzedb, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzp(com.google.android.gms.internal.ads.zzfsm, com.google.android.gms.internal.ads.zzfrz, java.util.concurrent.Executor):void
    }
}
