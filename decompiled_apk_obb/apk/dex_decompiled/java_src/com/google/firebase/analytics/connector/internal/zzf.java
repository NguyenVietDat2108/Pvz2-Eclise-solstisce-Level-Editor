package com.google.firebase.analytics.connector.internal;
// SourceFile: com.google.android.gms:play-services-measurement-api@@20.0.0 from classes2.dex
final class zzf implements com.google.android.gms.measurement.api.AppMeasurementSdk$OnEventListener {
    final com.google.firebase.analytics.connector.internal.zzg zza;

    public <init>(com.google.firebase.analytics.connector.internal.zzg):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.analytics.connector.internal.zzf->zza:com.google.firebase.analytics.connector.internal.zzg
        // invoke: java.lang.Object.<init>():void
    }
    public final onEvent(java.lang.String, java.lang.String, android.os.Bundle, long):void {
        // registers=7, insnsUnits=47, instructions=22, tries=0
        // const-string: "crash"
        // const-string: "name"
        // const-string: "timestampInMillis"
        // const-string: "params"
        // type-ref: android.os.Bundle
        // field-ref: com.google.firebase.analytics.connector.internal.zzf->zza:com.google.firebase.analytics.connector.internal.zzg
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzk(java.lang.String):boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: com.google.firebase.analytics.connector.internal.zzg.zzd(com.google.firebase.analytics.connector.internal.zzg):com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener.onMessageTriggered(int, android.os.Bundle):void
    }
}
