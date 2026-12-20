package com.google.android.gms.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public class AppMeasurement {
    public static final java.lang.String CRASH_ORIGIN;
    public static final java.lang.String FCM_ORIGIN;
    public static final java.lang.String FIAM_ORIGIN;
    private static com.google.android.gms.measurement.AppMeasurement zza;
    private final com.google.android.gms.measurement.zzd zzb;

    public <init>(com.google.android.gms.measurement.internal.zzfv):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.measurement.zza
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.measurement.zza.<init>(com.google.android.gms.measurement.internal.zzfv):void
    }
    public <init>(com.google.android.gms.measurement.internal.zzib):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.measurement.zzb
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.measurement.zzb.<init>(com.google.android.gms.measurement.internal.zzib):void
    }
    public static getInstance(android.content.Context):com.google.android.gms.measurement.AppMeasurement {
        // registers=15, insnsUnits=96, instructions=57, tries=4
        // const-string: "com.google.firebase.analytics.FirebaseAnalytics"
        // const-string: "getScionFrontendApiImplementation"
        // type-ref: com.google.android.gms.measurement.AppMeasurement
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: android.os.Bundle
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.measurement.internal.zzib
        // type-ref: com.google.android.gms.measurement.AppMeasurement
        // type-ref: com.google.android.gms.internal.measurement.zzcl
        // type-ref: com.google.android.gms.measurement.AppMeasurement
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zza:com.google.android.gms.measurement.AppMeasurement
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zza:com.google.android.gms.measurement.AppMeasurement
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zza:com.google.android.gms.measurement.AppMeasurement
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zza:com.google.android.gms.measurement.AppMeasurement
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zza:com.google.android.gms.measurement.AppMeasurement
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: com.google.android.gms.measurement.AppMeasurement.<init>(com.google.android.gms.measurement.internal.zzib):void
        // invoke: com.google.android.gms.internal.measurement.zzcl.<init>(long, long, boolean, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzp(android.content.Context, com.google.android.gms.internal.measurement.zzcl, java.lang.Long):com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.AppMeasurement.<init>(com.google.android.gms.measurement.internal.zzfv):void
    }
    public beginAdUnitExposure(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzp(java.lang.String):void
    }
    public clearConditionalUserProperty(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzq(java.lang.String, java.lang.String, android.os.Bundle):void
    }
    public endAdUnitExposure(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzr(java.lang.String):void
    }
    public generateEventId():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzb():long
    }
    public getAppInstanceId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzh():java.lang.String
    }
    public getBoolean():java.lang.Boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzc():java.lang.Boolean
    }
    public getConditionalUserProperties(java.lang.String, java.lang.String):java.util.List {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzm(java.lang.String, java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty.<init>(android.os.Bundle):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public getCurrentScreenClass():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzi():java.lang.String
    }
    public getCurrentScreenName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzj():java.lang.String
    }
    public getDouble():java.lang.Double {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzd():java.lang.Double
    }
    public getGmpAppId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzk():java.lang.String
    }
    public getInteger():java.lang.Integer {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zze():java.lang.Integer
    }
    public getLong():java.lang.Long {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzf():java.lang.Long
    }
    public getMaxUserProperties(java.lang.String):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zza(java.lang.String):int
    }
    public getString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzl():java.lang.String
    }
    protected getUserProperties(java.lang.String, java.lang.String, boolean):java.util.Map {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzo(java.lang.String, java.lang.String, boolean):java.util.Map
    }
    public getUserProperties(boolean):java.util.Map {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzn(boolean):java.util.Map
    }
    public logEventInternal(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzs(java.lang.String, java.lang.String, android.os.Bundle):void
    }
    public logEventInternalNoInterceptor(java.lang.String, java.lang.String, android.os.Bundle, long):void {
        // registers=12, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzt(java.lang.String, java.lang.String, android.os.Bundle, long):void
    }
    public registerOnMeasurementEventListener(com.google.android.gms.measurement.AppMeasurement$OnEventListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzu(com.google.android.gms.measurement.internal.zzgw):void
    }
    public setConditionalUserProperty(com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty):void {
        // registers=7, insnsUnits=146, instructions=64, tries=0
        // const-string: "app_id"
        // const-string: "origin"
        // const-string: "name"
        // const-string: "trigger_event_name"
        // const-string: "trigger_timeout"
        // const-string: "timed_out_event_name"
        // const-string: "timed_out_event_params"
        // const-string: "triggered_event_name"
        // const-string: "triggered_event_params"
        // const-string: "time_to_live"
        // const-string: "expired_event_name"
        // const-string: "expired_event_params"
        // const-string: "creation_timestamp"
        // const-string: "active"
        // const-string: "triggered_timestamp"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mAppId:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mOrigin:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mValue:java.lang.Object
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggerEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggerTimeout:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTimedOutEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTimedOutEventParams:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredEventParams:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTimeToLive:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mExpiredEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mExpiredEventParams:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mCreationTimestamp:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mActive:boolean
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredTimestamp:long
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzgr.zzb(android.os.Bundle, java.lang.Object):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.zzd.zzv(android.os.Bundle):void
    }
    public setEventInterceptor(com.google.android.gms.measurement.AppMeasurement$EventInterceptor):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzw(com.google.android.gms.measurement.internal.zzgv):void
    }
    public unregisterOnMeasurementEventListener(com.google.android.gms.measurement.AppMeasurement$OnEventListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.AppMeasurement->zzb:com.google.android.gms.measurement.zzd
        // invoke: com.google.android.gms.measurement.zzd.zzx(com.google.android.gms.measurement.internal.zzgw):void
    }
}
