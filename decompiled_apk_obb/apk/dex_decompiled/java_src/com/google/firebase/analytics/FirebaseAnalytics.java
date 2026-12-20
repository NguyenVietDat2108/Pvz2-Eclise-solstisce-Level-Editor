package com.google.firebase.analytics;
// SourceFile: com.google.android.gms:play-services-measurement-api@@20.0.0 from classes2.dex
public final class FirebaseAnalytics {
    private static com.google.firebase.analytics.FirebaseAnalytics zza;
    private final com.google.android.gms.internal.measurement.zzee zzb;
    private java.util.concurrent.ExecutorService zzc;

    public <init>(com.google.android.gms.internal.measurement.zzee):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public static getInstance(android.content.Context):com.google.firebase.analytics.FirebaseAnalytics {
        // registers=3, insnsUnits=31, instructions=19, tries=1
        // type-ref: com.google.firebase.analytics.FirebaseAnalytics
        // type-ref: com.google.firebase.analytics.FirebaseAnalytics
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zza:com.google.firebase.analytics.FirebaseAnalytics
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zza:com.google.firebase.analytics.FirebaseAnalytics
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zza:com.google.firebase.analytics.FirebaseAnalytics
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zza:com.google.firebase.analytics.FirebaseAnalytics
        // invoke: com.google.android.gms.internal.measurement.zzee.zzg(android.content.Context, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.firebase.analytics.FirebaseAnalytics.<init>(com.google.android.gms.internal.measurement.zzee):void
    }
    public static getScionFrontendApiImplementation(android.content.Context, android.os.Bundle):com.google.android.gms.measurement.internal.zzib {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.google.firebase.analytics.zzc
        // invoke: com.google.android.gms.internal.measurement.zzee.zzg(android.content.Context, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.firebase.analytics.zzc.<init>(com.google.android.gms.internal.measurement.zzee):void
    }
    static zza(com.google.firebase.analytics.FirebaseAnalytics):com.google.android.gms.internal.measurement.zzee {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
    }
    public getAppInstanceId():com.google.android.gms.tasks.Task {
        // registers=11, insnsUnits=62, instructions=37, tries=5
        // const-string: "Failed to schedule task for getAppInstanceId"
        // type-ref: com.google.firebase.analytics.FirebaseAnalytics
        // type-ref: com.google.firebase.analytics.zza
        // type-ref: java.util.concurrent.ArrayBlockingQueue
        // type-ref: com.google.firebase.analytics.zzb
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzc:java.util.concurrent.ExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzc:java.util.concurrent.ExecutorService
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzc:java.util.concurrent.ExecutorService
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: java.util.concurrent.ArrayBlockingQueue.<init>(int):void
        // invoke: com.google.firebase.analytics.zza.<init>(com.google.firebase.analytics.FirebaseAnalytics, int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue):void
        // invoke: com.google.firebase.analytics.zzb.<init>(com.google.firebase.analytics.FirebaseAnalytics):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.internal.measurement.zzee.zzA(int, java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.tasks.Tasks.forException(java.lang.Exception):com.google.android.gms.tasks.Task
    }
    public getFirebaseInstanceId():java.lang.String {
        // registers=5, insnsUnits=45, instructions=24, tries=1
        // const-string: "Firebase Installations getId Task has timed out."
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalThreadStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.firebase.installations.FirebaseInstallations.getInstance():com.google.firebase.installations.FirebaseInstallations
        // invoke: com.google.firebase.installations.FirebaseInstallations.getId():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task, long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
        // invoke: java.lang.IllegalThreadStateException.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.lang.IllegalStateException.<init>(java.lang.Throwable):void
    }
    public logEvent(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzx(java.lang.String, android.os.Bundle):void
    }
    public resetAnalyticsData():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzC():void
    }
    public setAnalyticsCollectionEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.internal.measurement.zzee.zzK(java.lang.Boolean):void
    }
    public setConsent(java.util.Map):void {
        // registers=8, insnsUnits=72, instructions=36, tries=0
        // const-string: "denied"
        // const-string: "granted"
        // const-string: "ad_storage"
        // const-string: "analytics_storage"
        // type-ref: android.os.Bundle
        // type-ref: com.google.firebase.analytics.FirebaseAnalytics$ConsentStatus
        // type-ref: com.google.firebase.analytics.FirebaseAnalytics$ConsentStatus
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics$ConsentType->AD_STORAGE:com.google.firebase.analytics.FirebaseAnalytics$ConsentType
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics$ConsentType->ANALYTICS_STORAGE:com.google.firebase.analytics.FirebaseAnalytics$ConsentType
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.analytics.FirebaseAnalytics$ConsentStatus.ordinal():int
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.analytics.FirebaseAnalytics$ConsentStatus.ordinal():int
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzF(android.os.Bundle):void
    }
    public setCurrentScreen(android.app.Activity, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzG(android.app.Activity, java.lang.String, java.lang.String):void
    }
    public setDefaultEventParameters(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzI(android.os.Bundle):void
    }
    public setSessionTimeoutDuration(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzL(long):void
    }
    public setUserId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzM(java.lang.String):void
    }
    public setUserProperty(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.firebase.analytics.FirebaseAnalytics->zzb:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzN(java.lang.String, java.lang.String, java.lang.Object, boolean):void
    }
}
