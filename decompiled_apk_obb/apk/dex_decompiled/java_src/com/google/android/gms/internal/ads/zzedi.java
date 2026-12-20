package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzedi {
    private final com.google.android.gms.internal.ads.zzazb zza;
    private final android.content.Context zzb;
    private final com.google.android.gms.internal.ads.zzecq zzc;
    private final com.google.android.gms.internal.ads.zzcgz zzd;
    private final java.lang.String zze;
    private final com.google.android.gms.internal.ads.zzffc zzf;
    private final com.google.android.gms.ads.internal.util.zzg zzg;

    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzcgz, com.google.android.gms.internal.ads.zzazb, com.google.android.gms.internal.ads.zzecq, java.lang.String, com.google.android.gms.internal.ads.zzffc):void {
        // registers=7, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzd:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.internal.ads.zzedi->zza:com.google.android.gms.internal.ads.zzazb
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzc:com.google.android.gms.internal.ads.zzecq
        // field-ref: com.google.android.gms.internal.ads.zzedi->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzf:com.google.android.gms.internal.ads.zzffc
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzg:com.google.android.gms.ads.internal.util.zzg
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzp():com.google.android.gms.ads.internal.util.zzg
    }
    private static final zzc(android.database.sqlite.SQLiteDatabase, java.util.ArrayList):void {
        // registers=12, insnsUnits=65, instructions=34, tries=0
        // const-string: "value"
        // const-string: "offline_signal_statistics"
        // const-string: "statistic_name = 'last_successful_request_time'"
        // type-ref: com.google.android.gms.internal.ads.zzbbi
        // type-ref: android.content.ContentValues
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzs():int
        // invoke: com.google.android.gms.internal.ads.zzbbi.zza():long
        // invoke: com.google.android.gms.internal.ads.zzbbi.zza():long
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Long):void
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
    }
    public final zza(boolean):void {
        // registers=4, insnsUnits=42, instructions=21, tries=1
        // const-string: "Error in offline signals database startup: "
        // type-ref: com.google.android.gms.internal.ads.zzede
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzc:com.google.android.gms.internal.ads.zzecq
        // invoke: com.google.android.gms.internal.ads.zzede.<init>(com.google.android.gms.internal.ads.zzedi, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzecq.zza(com.google.android.gms.internal.ads.zzfdw):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
    }
    final zzb(boolean, android.database.sqlite.SQLiteDatabase):java.lang.Void {
        // registers=22, insnsUnits=578, instructions=273, tries=0
        // const-string: "OfflineUpload.db"
        // const-string: "oa_upload"
        // const-string: "oa_failed_reqs"
        // const-string: "oa_total_reqs"
        // const-string: "oa_upload_time"
        // const-string: "oa_last_successful_time"
        // const-string: ""
        // const-string: "oa_session_id"
        // const-string: "oa_signals"
        // const-string: "-1"
        // const-string: "oa_sig_ts"
        // const-string: "oa_sig_status"
        // const-string: "oa_sig_resp_lat"
        // const-string: "oa_sig_render_lat"
        // const-string: "oa_sig_formats"
        // const-string: "oa_sig_nw_type"
        // const-string: "oa_sig_wifi"
        // const-string: "oa_sig_airplane"
        // const-string: "oa_sig_data"
        // const-string: "oa_sig_nw_resp"
        // const-string: "oa_sig_offline"
        // const-string: "oa_sig_nw_state"
        // const-string: "oa_sig_cell_type"
        // const-string: "offline_signal_contents"
        // const-string: "value"
        // const-string: "failed_requests"
        // const-string: "offline_signal_statistics"
        // const-string: "statistic_name = ?"
        // const-string: "total_requests"
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.internal.ads.zzbbi
        // type-ref: com.google.android.gms.internal.ads.zzbbn
        // type-ref: com.google.android.gms.internal.ads.zzedf
        // type-ref: com.google.android.gms.internal.ads.zzbbz
        // type-ref: com.google.android.gms.internal.ads.zzedg
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.String[]
        // type-ref: android.content.ContentValues
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgi:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzg:com.google.android.gms.ads.internal.util.zzg
        // field-ref: com.google.android.gms.internal.ads.zzedi->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzf:com.google.android.gms.internal.ads.zzffc
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzg:com.google.android.gms.ads.internal.util.zzg
        // field-ref: com.google.android.gms.internal.ads.zzedi->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedh->zza:com.google.android.gms.internal.ads.zzfln
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzf:com.google.android.gms.internal.ads.zzffc
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzb:android.content.Context
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzedi->zza:com.google.android.gms.internal.ads.zzazb
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzd:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzd:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzedi->zzd:com.google.android.gms.internal.ads.zzcgz
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzedi->zza:com.google.android.gms.internal.ads.zzazb
        // field-ref: com.google.android.gms.internal.ads.zzedi->zza:com.google.android.gms.internal.ads.zzazb
        // invoke: android.content.Context.deleteDatabase(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzffb.zza(java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzedd.zzb(android.database.sqlite.SQLiteDatabase, int):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzedd.zzb(android.database.sqlite.SQLiteDatabase, int):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzedd.zzc(android.database.sqlite.SQLiteDatabase, int):long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.ads.internal.util.zzg.zzC():boolean
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffc.zza(com.google.android.gms.internal.ads.zzffb):void
        // invoke: com.google.android.gms.internal.ads.zzedd.zza(android.database.sqlite.SQLiteDatabase):java.util.ArrayList
        // invoke: com.google.android.gms.internal.ads.zzedi.zzc(android.database.sqlite.SQLiteDatabase, java.util.ArrayList):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzffb.zza(java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.ads.internal.util.zzg.zzC():boolean
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzf():com.google.android.gms.internal.ads.zzbbd
        // invoke: com.google.android.gms.internal.ads.zzbbd.zza():boolean
        // invoke: com.google.android.gms.internal.ads.zzbbd.zzg():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbbi.zze():java.util.List
        // invoke: com.google.android.gms.internal.ads.zzfpb.zzb(java.util.List, com.google.android.gms.internal.ads.zzfln):java.util.List
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbbi.zza():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzs():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzc():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzd():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzt():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzu():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzv():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzg():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzw():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbi.zzh():com.google.android.gms.internal.ads.zzbbm
        // invoke: com.google.android.gms.internal.ads.zzbbm.zza():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzbbd.zzc():boolean
        // invoke: com.google.android.gms.internal.ads.zzbbd.zza():boolean
        // invoke: com.google.android.gms.internal.ads.zzbbd.zzg():int
        // invoke: com.google.android.gms.internal.ads.zzbbd.zzh():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffc.zza(com.google.android.gms.internal.ads.zzffb):void
        // invoke: com.google.android.gms.internal.ads.zzedd.zza(android.database.sqlite.SQLiteDatabase):java.util.ArrayList
        // invoke: com.google.android.gms.internal.ads.zzbbn.zza():com.google.android.gms.internal.ads.zzbbj
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbbj.zze(java.lang.String):com.google.android.gms.internal.ads.zzbbj
        // invoke: com.google.android.gms.internal.ads.zzbbj.zzf(java.lang.String):com.google.android.gms.internal.ads.zzbbj
        // invoke: com.google.android.gms.internal.ads.zzedd.zzb(android.database.sqlite.SQLiteDatabase, int):int
        // invoke: com.google.android.gms.internal.ads.zzbbj.zzb(int):com.google.android.gms.internal.ads.zzbbj
        // invoke: com.google.android.gms.internal.ads.zzbbj.zza(java.lang.Iterable):com.google.android.gms.internal.ads.zzbbj
        // invoke: com.google.android.gms.internal.ads.zzedd.zzb(android.database.sqlite.SQLiteDatabase, int):int
        // invoke: com.google.android.gms.internal.ads.zzbbj.zzc(int):com.google.android.gms.internal.ads.zzbbj
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzbbj.zzd(long):com.google.android.gms.internal.ads.zzbbj
        // invoke: com.google.android.gms.internal.ads.zzedd.zzc(android.database.sqlite.SQLiteDatabase, int):long
        // invoke: com.google.android.gms.internal.ads.zzbbj.zzg(long):com.google.android.gms.internal.ads.zzbbj
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
        // invoke: com.google.android.gms.internal.ads.zzedi.zzc(android.database.sqlite.SQLiteDatabase, java.util.ArrayList):void
        // invoke: com.google.android.gms.internal.ads.zzedf.<init>(com.google.android.gms.internal.ads.zzbbn):void
        // invoke: com.google.android.gms.internal.ads.zzazb.zzb(com.google.android.gms.internal.ads.zzaza):void
        // invoke: com.google.android.gms.internal.ads.zzbbz.zza():com.google.android.gms.internal.ads.zzbby
        // invoke: com.google.android.gms.internal.ads.zzbby.zza(int):com.google.android.gms.internal.ads.zzbby
        // invoke: com.google.android.gms.internal.ads.zzbby.zzb(int):com.google.android.gms.internal.ads.zzbby
        // invoke: com.google.android.gms.internal.ads.zzbby.zzc(int):com.google.android.gms.internal.ads.zzbby
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
        // invoke: com.google.android.gms.internal.ads.zzedg.<init>(com.google.android.gms.internal.ads.zzbbz):void
        // invoke: com.google.android.gms.internal.ads.zzazb.zzb(com.google.android.gms.internal.ads.zzaza):void
        // invoke: com.google.android.gms.internal.ads.zzazb.zzc(int):void
        // invoke: android.database.sqlite.SQLiteDatabase.delete(java.lang.String, java.lang.String, java.lang.String[]):int
        // invoke: android.content.ContentValues.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.Integer):void
        // invoke: android.database.sqlite.SQLiteDatabase.update(java.lang.String, android.content.ContentValues, java.lang.String, java.lang.String[]):int
    }
}
