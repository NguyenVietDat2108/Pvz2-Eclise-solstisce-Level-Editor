package com.google.android.gms.ads.internal.offline.buffering;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class OfflineNotificationPoster extends androidx.work.Worker {
    private final com.google.android.gms.internal.ads.zzbze zza;

    public <init>(android.content.Context, androidx.work.WorkerParameters):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // field-ref: com.google.android.gms.ads.internal.offline.buffering.OfflineNotificationPoster->zza:com.google.android.gms.internal.ads.zzbze
        // invoke: androidx.work.Worker.<init>(android.content.Context, androidx.work.WorkerParameters):void
        // invoke: com.google.android.gms.internal.ads.zzber.zzb():com.google.android.gms.internal.ads.zzbep
        // invoke: com.google.android.gms.internal.ads.zzbvd.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbep.zzr(android.content.Context, com.google.android.gms.internal.ads.zzbvg):com.google.android.gms.internal.ads.zzbze
    }
    public final doWork():androidx.work.ListenableWorker$Result {
        // registers=5, insnsUnits=43, instructions=22, tries=1
        // const-string: "uri"
        // const-string: "gws_query_id"
        // field-ref: com.google.android.gms.ads.internal.offline.buffering.OfflineNotificationPoster->zza:com.google.android.gms.internal.ads.zzbze
        // invoke: com.google.android.gms.ads.internal.offline.buffering.OfflineNotificationPoster.getInputData():androidx.work.Data
        // invoke: androidx.work.Data.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.internal.offline.buffering.OfflineNotificationPoster.getInputData():androidx.work.Data
        // invoke: androidx.work.Data.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.internal.offline.buffering.OfflineNotificationPoster.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbze.zzf(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, java.lang.String):void
        // invoke: androidx.work.ListenableWorker$Result.success():androidx.work.ListenableWorker$Result
        // invoke: androidx.work.ListenableWorker$Result.failure():androidx.work.ListenableWorker$Result
    }
}
