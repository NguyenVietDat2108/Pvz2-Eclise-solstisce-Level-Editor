package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public final class zzca extends com.google.android.gms.internal.measurement.zzbm implements com.google.android.gms.internal.measurement.zzcc {
    <init>(android.os.IBinder):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.measurement.api.internal.IAppMeasurementDynamiteService"
        // invoke: com.google.android.gms.internal.measurement.zzbm.<init>(android.os.IBinder, java.lang.String):void
    }
    public final beginAdUnitExposure(java.lang.String, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final clearConditionalUserProperty(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final clearMeasurementEnabled(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final endAdUnitExposure(java.lang.String, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final generateEventId(com.google.android.gms.internal.measurement.zzcf):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final getAppInstanceId(com.google.android.gms.internal.measurement.zzcf):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final getCachedAppInstanceId(com.google.android.gms.internal.measurement.zzcf):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final getConditionalUserProperties(java.lang.String, java.lang.String, com.google.android.gms.internal.measurement.zzcf):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final getCurrentScreenClass(com.google.android.gms.internal.measurement.zzcf):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final getCurrentScreenName(com.google.android.gms.internal.measurement.zzcf):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final getGmpAppId(com.google.android.gms.internal.measurement.zzcf):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final getMaxUserProperties(java.lang.String, com.google.android.gms.internal.measurement.zzcf):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final getTestFlag(com.google.android.gms.internal.measurement.zzcf, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final getUserProperties(java.lang.String, java.lang.String, boolean, com.google.android.gms.internal.measurement.zzcf):void {
        // registers=6, insnsUnits=21, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzc(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final initForTests(java.util.Map):void {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final initialize(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.internal.measurement.zzcl, long):void {
        // registers=6, insnsUnits=18, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final isDataCollectionEnabled(com.google.android.gms.internal.measurement.zzcf):void {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final logEvent(java.lang.String, java.lang.String, android.os.Bundle, boolean, boolean, long):void {
        // registers=9, insnsUnits=27, instructions=11, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzc(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzc(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final logEventAndBundle(java.lang.String, java.lang.String, android.os.Bundle, com.google.android.gms.internal.measurement.zzcf, long):void {
        // registers=7, insnsUnits=2, instructions=2, tries=0
    }
    public final logHealthData(int, java.lang.String, com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=7, insnsUnits=26, instructions=11, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final onActivityCreated(com.google.android.gms.dynamic.IObjectWrapper, android.os.Bundle, long):void {
        // registers=6, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final onActivityDestroyed(com.google.android.gms.dynamic.IObjectWrapper, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final onActivityPaused(com.google.android.gms.dynamic.IObjectWrapper, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final onActivityResumed(com.google.android.gms.dynamic.IObjectWrapper, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final onActivitySaveInstanceState(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.internal.measurement.zzcf, long):void {
        // registers=6, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final onActivityStarted(com.google.android.gms.dynamic.IObjectWrapper, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final onActivityStopped(com.google.android.gms.dynamic.IObjectWrapper, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final performAction(android.os.Bundle, com.google.android.gms.internal.measurement.zzcf, long):void {
        // registers=6, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final registerOnMeasurementEventListener(com.google.android.gms.internal.measurement.zzci):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final resetAnalyticsData(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setConditionalUserProperty(android.os.Bundle, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setConsent(android.os.Bundle, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setConsentThirdParty(android.os.Bundle, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setCurrentScreen(com.google.android.gms.dynamic.IObjectWrapper, java.lang.String, java.lang.String, long):void {
        // registers=7, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setDataCollectionEnabled(boolean):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzc(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setDefaultEventParameters(android.os.Bundle):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzd(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setEventInterceptor(com.google.android.gms.internal.measurement.zzci):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setInstanceIdProvider(com.google.android.gms.internal.measurement.zzck):void {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final setMeasurementEnabled(boolean, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzc(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setMinimumSessionDuration(long):void {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public final setSessionTimeoutDuration(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setUserId(java.lang.String, long):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final setUserProperty(java.lang.String, java.lang.String, com.google.android.gms.dynamic.IObjectWrapper, boolean, long):void {
        // registers=8, insnsUnits=24, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbo.zzc(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
    public final unregisterOnMeasurementEventListener(com.google.android.gms.internal.measurement.zzci):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbm.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.measurement.zzbo.zze(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.measurement.zzbm.zzc(int, android.os.Parcel):void
    }
}
