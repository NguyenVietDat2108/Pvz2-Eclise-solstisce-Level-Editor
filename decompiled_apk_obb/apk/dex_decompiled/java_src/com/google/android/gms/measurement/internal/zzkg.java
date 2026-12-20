package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzkg extends com.google.android.gms.measurement.internal.zzki {
    private final android.app.AlarmManager zza;
    private com.google.android.gms.measurement.internal.zzam zzb;
    private java.lang.Integer zzc;

    protected <init>(com.google.android.gms.measurement.internal.zzks):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "alarm"
        // type-ref: android.app.AlarmManager
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zza:android.app.AlarmManager
        // invoke: com.google.android.gms.measurement.internal.zzki.<init>(com.google.android.gms.measurement.internal.zzks):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    private final zzf():int {
        // registers=4, insnsUnits=53, instructions=27, tries=0
        // const-string: "measurement"
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zzc:java.lang.Integer
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zzc:java.lang.Integer
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zzc:java.lang.Integer
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
    }
    private final zzh():android.app.PendingIntent {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // const-string: "com.google.android.gms.measurement.AppMeasurementReceiver"
        // const-string: "com.google.android.gms.measurement.UPLOAD"
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.internal.measurement.zzbs->zza:int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setClassName(android.content.Context, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.internal.measurement.zzbs.zza(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    private final zzi():com.google.android.gms.measurement.internal.zzam {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzkf
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zzb:com.google.android.gms.measurement.internal.zzam
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zzb:com.google.android.gms.measurement.internal.zzam
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zzb:com.google.android.gms.measurement.internal.zzam
        // invoke: com.google.android.gms.measurement.internal.zzks.zzq():com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzkf.<init>(com.google.android.gms.measurement.internal.zzkg, com.google.android.gms.measurement.internal.zzgq):void
    }
    private final zzj():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "jobscheduler"
        // type-ref: android.app.job.JobScheduler
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzf():int
        // invoke: android.app.job.JobScheduler.cancel(int):void
    }
    public final zza():void {
        // registers=3, insnsUnits=46, instructions=21, tries=0
        // const-string: "Unscheduling upload"
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zza:android.app.AlarmManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzh():android.app.PendingIntent
        // invoke: android.app.AlarmManager.cancel(android.app.PendingIntent):void
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzi():com.google.android.gms.measurement.internal.zzam
        // invoke: com.google.android.gms.measurement.internal.zzam.zzb():void
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzj():void
    }
    protected final zzb():boolean {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zza:android.app.AlarmManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzh():android.app.PendingIntent
        // invoke: android.app.AlarmManager.cancel(android.app.PendingIntent):void
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzj():void
    }
    public final zzd(long):void {
        // registers=12, insnsUnits=241, instructions=116, tries=0
        // const-string: "Receiver not registered/enabled"
        // const-string: "Service not registered/enabled"
        // const-string: "Scheduling upload, millis"
        // const-string: "com.google.android.gms.measurement.AppMeasurementJobService"
        // const-string: "action"
        // const-string: "com.google.android.gms.measurement.UPLOAD"
        // const-string: "com.google.android.gms"
        // const-string: "UploadAlarm"
        // type-ref: java.lang.Long
        // type-ref: android.content.ComponentName
        // type-ref: android.os.PersistableBundle
        // type-ref: android.app.job.JobInfo$Builder
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzw:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzkg->zza:android.app.AlarmManager
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzr:com.google.android.gms.measurement.internal.zzdx
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaw():com.google.android.gms.measurement.internal.zzaa
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzai(android.content.Context):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzc():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzaj(android.content.Context, boolean):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzc():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzkg.zza():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzdx.zza(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzi():com.google.android.gms.measurement.internal.zzam
        // invoke: com.google.android.gms.measurement.internal.zzam.zze():boolean
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzi():com.google.android.gms.measurement.internal.zzam
        // invoke: com.google.android.gms.measurement.internal.zzam.zzd(long):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaw():com.google.android.gms.measurement.internal.zzaa
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzf():int
        // invoke: android.os.PersistableBundle.<init>():void
        // invoke: android.os.PersistableBundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.app.job.JobInfo$Builder.<init>(int, android.content.ComponentName):void
        // invoke: android.app.job.JobInfo$Builder.setMinimumLatency(long):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.setOverrideDeadline(long):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.setExtras(android.os.PersistableBundle):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.build():android.app.job.JobInfo
        // invoke: com.google.android.gms.internal.measurement.zzbt.zza(android.content.Context, android.app.job.JobInfo, java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzdx.zza(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.gms.measurement.internal.zzkg.zzh():android.app.PendingIntent
        // invoke: android.app.AlarmManager.setInexactRepeating(int, long, long, android.app.PendingIntent):void
    }
}
