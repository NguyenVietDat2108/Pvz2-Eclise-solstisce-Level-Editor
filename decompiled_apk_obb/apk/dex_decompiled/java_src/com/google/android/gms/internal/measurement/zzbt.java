package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class zzbt {
    private static final java.lang.reflect.Method zza;
    private static final java.lang.reflect.Method zzb;

    static <clinit>():void {
        // registers=8, insnsUnits=87, instructions=49, tries=2
        // const-string: "JobSchedulerCompat"
        // const-string: "scheduleAsPackage"
        // const-string: "No scheduleAsPackage method available, falling back to schedule"
        // const-string: "myUserId"
        // const-string: "No myUserId method available"
        // type-ref: java.lang.Class[]
        // type-ref: android.app.job.JobInfo
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.app.job.JobScheduler
        // type-ref: android.os.UserHandle
        // type-ref: java.lang.Class[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: com.google.android.gms.internal.measurement.zzbt->zza:java.lang.reflect.Method
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.measurement.zzbt->zzb:java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static zza(android.content.Context, android.app.job.JobInfo, java.lang.String, java.lang.String):int {
        // registers=9, insnsUnits=121, instructions=68, tries=2
        // const-string: "jobscheduler"
        // const-string: "android.permission.UPDATE_DEVICE_STATS"
        // const-string: "JobSchedulerCompat"
        // const-string: "myUserId invocation illegal"
        // const-string: "com.google.android.gms"
        // const-string: "UploadAlarm"
        // const-string: "error calling scheduleAsPackage"
        // type-ref: android.app.job.JobScheduler
        // type-ref: android.os.UserHandle
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.measurement.zzbt->zza:java.lang.reflect.Method
        // field-ref: com.google.android.gms.internal.measurement.zzbt->zzb:java.lang.reflect.Method
        // field-ref: com.google.android.gms.internal.measurement.zzbt->zza:java.lang.reflect.Method
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.checkSelfPermission(java.lang.String):int
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.app.job.JobScheduler.schedule(android.app.job.JobInfo):int
        // invoke: android.app.job.JobScheduler.schedule(android.app.job.JobInfo):int
    }
}
