package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes.dex
public  abstract interface zzcc implements android.os.IInterface {
    public abstract beginAdUnitExposure(java.lang.String, long):void {
    }
    public abstract clearConditionalUserProperty(java.lang.String, java.lang.String, android.os.Bundle):void {
    }
    public abstract clearMeasurementEnabled(long):void {
    }
    public abstract endAdUnitExposure(java.lang.String, long):void {
    }
    public abstract generateEventId(com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract getAppInstanceId(com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract getCachedAppInstanceId(com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract getConditionalUserProperties(java.lang.String, java.lang.String, com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract getCurrentScreenClass(com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract getCurrentScreenName(com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract getGmpAppId(com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract getMaxUserProperties(java.lang.String, com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract getTestFlag(com.google.android.gms.internal.measurement.zzcf, int):void {
    }
    public abstract getUserProperties(java.lang.String, java.lang.String, boolean, com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract initForTests(java.util.Map):void {
    }
    public abstract initialize(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.internal.measurement.zzcl, long):void {
    }
    public abstract isDataCollectionEnabled(com.google.android.gms.internal.measurement.zzcf):void {
    }
    public abstract logEvent(java.lang.String, java.lang.String, android.os.Bundle, boolean, boolean, long):void {
    }
    public abstract logEventAndBundle(java.lang.String, java.lang.String, android.os.Bundle, com.google.android.gms.internal.measurement.zzcf, long):void {
    }
    public abstract logHealthData(int, java.lang.String, com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper):void {
    }
    public abstract onActivityCreated(com.google.android.gms.dynamic.IObjectWrapper, android.os.Bundle, long):void {
    }
    public abstract onActivityDestroyed(com.google.android.gms.dynamic.IObjectWrapper, long):void {
    }
    public abstract onActivityPaused(com.google.android.gms.dynamic.IObjectWrapper, long):void {
    }
    public abstract onActivityResumed(com.google.android.gms.dynamic.IObjectWrapper, long):void {
    }
    public abstract onActivitySaveInstanceState(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.internal.measurement.zzcf, long):void {
    }
    public abstract onActivityStarted(com.google.android.gms.dynamic.IObjectWrapper, long):void {
    }
    public abstract onActivityStopped(com.google.android.gms.dynamic.IObjectWrapper, long):void {
    }
    public abstract performAction(android.os.Bundle, com.google.android.gms.internal.measurement.zzcf, long):void {
    }
    public abstract registerOnMeasurementEventListener(com.google.android.gms.internal.measurement.zzci):void {
    }
    public abstract resetAnalyticsData(long):void {
    }
    public abstract setConditionalUserProperty(android.os.Bundle, long):void {
    }
    public abstract setConsent(android.os.Bundle, long):void {
    }
    public abstract setConsentThirdParty(android.os.Bundle, long):void {
    }
    public abstract setCurrentScreen(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, java.lang.String, long):void {
    }
    public abstract setDataCollectionEnabled(boolean):void {
    }
    public abstract setDefaultEventParameters(android.os.Bundle):void {
    }
    public abstract setEventInterceptor(com.google.android.gms.internal.measurement.zzci):void {
    }
    public abstract setInstanceIdProvider(com.google.android.gms.internal.measurement.zzck):void {
    }
    public abstract setMeasurementEnabled(boolean, long):void {
    }
    public abstract setMinimumSessionDuration(long):void {
    }
    public abstract setSessionTimeoutDuration(long):void {
    }
    public abstract setUserId(java.lang.String, long):void {
    }
    public abstract setUserProperty(java.lang.String, java.lang.String, com.google.android.gms.dynamic.IObjectWrapper, boolean, long):void {
    }
    public abstract unregisterOnMeasurementEventListener(com.google.android.gms.internal.measurement.zzci):void {
    }
}
