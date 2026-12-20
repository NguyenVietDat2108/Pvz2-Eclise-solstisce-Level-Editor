package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class WorkManagerUtil extends com.google.android.gms.ads.internal.util.zzbt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.ads.internal.util.zzbt.<init>():void
    }
    private static zzb(android.content.Context):void {
        // registers=2, insnsUnits=17, instructions=8, tries=1
        // type-ref: androidx.work.Configuration$Builder
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.work.Configuration$Builder.<init>():void
        // invoke: androidx.work.Configuration$Builder.build():androidx.work.Configuration
        // invoke: androidx.work.WorkManager.initialize(android.content.Context, androidx.work.Configuration):void
    }
    public final zze(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, java.lang.String):boolean {
        // registers=7, insnsUnits=95, instructions=47, tries=1
        // const-string: "uri"
        // const-string: "gws_query_id"
        // const-string: "offline_notification_work"
        // const-string: "Failed to instantiate WorkManager."
        // type-ref: android.content.Context
        // type-ref: androidx.work.Constraints$Builder
        // type-ref: androidx.work.Data$Builder
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: com.google.android.gms.ads.internal.offline.buffering.OfflineNotificationPoster
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: androidx.work.OneTimeWorkRequest
        // field-ref: androidx.work.NetworkType->CONNECTED:androidx.work.NetworkType
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.WorkManagerUtil.zzb(android.content.Context):void
        // invoke: androidx.work.Constraints$Builder.<init>():void
        // invoke: androidx.work.Constraints$Builder.setRequiredNetworkType(androidx.work.NetworkType):androidx.work.Constraints$Builder
        // invoke: androidx.work.Constraints$Builder.build():androidx.work.Constraints
        // invoke: androidx.work.Data$Builder.<init>():void
        // invoke: androidx.work.Data$Builder.putString(java.lang.String, java.lang.String):androidx.work.Data$Builder
        // invoke: androidx.work.Data$Builder.putString(java.lang.String, java.lang.String):androidx.work.Data$Builder
        // invoke: androidx.work.Data$Builder.build():androidx.work.Data
        // invoke: androidx.work.OneTimeWorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: androidx.work.OneTimeWorkRequest$Builder.setConstraints(androidx.work.Constraints):androidx.work.WorkRequest$Builder
        // invoke: androidx.work.OneTimeWorkRequest$Builder.setInputData(androidx.work.Data):androidx.work.WorkRequest$Builder
        // invoke: androidx.work.OneTimeWorkRequest$Builder.addTag(java.lang.String):androidx.work.WorkRequest$Builder
        // invoke: androidx.work.OneTimeWorkRequest$Builder.build():androidx.work.WorkRequest
        // invoke: androidx.work.WorkManager.getInstance(android.content.Context):androidx.work.WorkManager
        // invoke: androidx.work.WorkManager.enqueue(androidx.work.WorkRequest):androidx.work.Operation
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    public final zzf(com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=6, insnsUnits=69, instructions=33, tries=1
        // const-string: "offline_ping_sender_work"
        // const-string: "Failed to instantiate WorkManager."
        // type-ref: android.content.Context
        // type-ref: androidx.work.Constraints$Builder
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: com.google.android.gms.ads.internal.offline.buffering.OfflinePingSender
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: androidx.work.OneTimeWorkRequest
        // field-ref: androidx.work.NetworkType->CONNECTED:androidx.work.NetworkType
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.WorkManagerUtil.zzb(android.content.Context):void
        // invoke: androidx.work.WorkManager.getInstance(android.content.Context):androidx.work.WorkManager
        // invoke: androidx.work.WorkManager.cancelAllWorkByTag(java.lang.String):androidx.work.Operation
        // invoke: androidx.work.Constraints$Builder.<init>():void
        // invoke: androidx.work.Constraints$Builder.setRequiredNetworkType(androidx.work.NetworkType):androidx.work.Constraints$Builder
        // invoke: androidx.work.Constraints$Builder.build():androidx.work.Constraints
        // invoke: androidx.work.OneTimeWorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: androidx.work.OneTimeWorkRequest$Builder.setConstraints(androidx.work.Constraints):androidx.work.WorkRequest$Builder
        // invoke: androidx.work.OneTimeWorkRequest$Builder.addTag(java.lang.String):androidx.work.WorkRequest$Builder
        // invoke: androidx.work.OneTimeWorkRequest$Builder.build():androidx.work.WorkRequest
        // invoke: androidx.work.WorkManager.enqueue(androidx.work.WorkRequest):androidx.work.Operation
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
}
