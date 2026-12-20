package com.google.firebase.analytics.connector.internal;
// SourceFile: com.google.android.gms:play-services-measurement-api@@20.0.0 from classes2.dex
final class zzd implements com.google.android.gms.measurement.api.AppMeasurementSdk$OnEventListener {
    final com.google.firebase.analytics.connector.internal.zze zza;

    public <init>(com.google.firebase.analytics.connector.internal.zze):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.analytics.connector.internal.zzd->zza:com.google.firebase.analytics.connector.internal.zze
        // invoke: java.lang.Object.<init>():void
    }
    public final onEvent(java.lang.String, java.lang.String, android.os.Bundle, long):void {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // const-string: "events"
        // type-ref: android.os.Bundle
        // field-ref: com.google.firebase.analytics.connector.internal.zzd->zza:com.google.firebase.analytics.connector.internal.zze
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zza:java.util.Set
        // field-ref: com.google.firebase.analytics.connector.internal.zzd->zza:com.google.firebase.analytics.connector.internal.zze
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzc(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.analytics.connector.internal.zze.zzd(com.google.firebase.analytics.connector.internal.zze):com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener.onMessageTriggered(int, android.os.Bundle):void
    }
}
