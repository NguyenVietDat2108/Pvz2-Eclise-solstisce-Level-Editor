package com.google.android.gms.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public class AppMeasurement$ConditionalUserProperty {
    public boolean mActive;
    public java.lang.String mAppId;
    public long mCreationTimestamp;
    public java.lang.String mExpiredEventName;
    public android.os.Bundle mExpiredEventParams;
    public java.lang.String mName;
    public java.lang.String mOrigin;
    public long mTimeToLive;
    public java.lang.String mTimedOutEventName;
    public android.os.Bundle mTimedOutEventParams;
    public java.lang.String mTriggerEventName;
    public long mTriggerTimeout;
    public java.lang.String mTriggeredEventName;
    public android.os.Bundle mTriggeredEventParams;
    public long mTriggeredTimestamp;
    public java.lang.Object mValue;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Bundle):void {
        // registers=7, insnsUnits=229, instructions=115, tries=0
        // const-string: "app_id"
        // const-string: "origin"
        // const-string: "name"
        // const-string: "value"
        // const-string: "trigger_event_name"
        // const-string: "trigger_timeout"
        // const-string: "timed_out_event_name"
        // const-string: "timed_out_event_params"
        // const-string: "triggered_event_name"
        // const-string: "triggered_event_params"
        // const-string: "time_to_live"
        // const-string: "expired_event_name"
        // const-string: "expired_event_params"
        // const-string: "active"
        // const-string: "creation_timestamp"
        // const-string: "triggered_timestamp"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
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
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mActive:boolean
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mCreationTimestamp:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredTimestamp:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.measurement.internal.zzgr.zza(android.os.Bundle, java.lang.String, java.lang.Class, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public <init>(com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty):void {
        // registers=4, insnsUnits=104, instructions=50, tries=0
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mAppId:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mAppId:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mOrigin:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mOrigin:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mCreationTimestamp:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mCreationTimestamp:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mValue:java.lang.Object
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mValue:java.lang.Object
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mValue:java.lang.Object
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mValue:java.lang.Object
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mActive:boolean
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mActive:boolean
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggerEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggerEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggerTimeout:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggerTimeout:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTimedOutEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTimedOutEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTimedOutEventParams:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTimedOutEventParams:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredEventParams:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredEventParams:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredTimestamp:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTriggeredTimestamp:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTimeToLive:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mTimeToLive:long
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mExpiredEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mExpiredEventName:java.lang.String
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mExpiredEventParams:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.AppMeasurement$ConditionalUserProperty->mExpiredEventParams:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzig.zza(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
    }
}
