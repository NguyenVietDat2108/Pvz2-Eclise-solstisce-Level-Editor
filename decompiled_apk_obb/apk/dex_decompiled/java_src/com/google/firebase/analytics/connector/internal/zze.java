package com.google.firebase.analytics.connector.internal;
// SourceFile: com.google.android.gms:play-services-measurement-api@@20.0.0 from classes2.dex
public final class zze implements com.google.firebase.analytics.connector.internal.zza {
    final java.util.Set zza;
    private final com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener zzb;
    private final com.google.android.gms.measurement.api.AppMeasurementSdk zzc;
    private final com.google.firebase.analytics.connector.internal.zzd zzd;

    public <init>(com.google.android.gms.measurement.api.AppMeasurementSdk, com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener):void {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // type-ref: com.google.firebase.analytics.connector.internal.zzd
        // type-ref: java.util.HashSet
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zzb:com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zzc:com.google.android.gms.measurement.api.AppMeasurementSdk
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zzd:com.google.firebase.analytics.connector.internal.zzd
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zza:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.analytics.connector.internal.zzd.<init>(com.google.firebase.analytics.connector.internal.zze):void
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.registerOnMeasurementEventListener(com.google.android.gms.measurement.api.AppMeasurementSdk$OnEventListener):void
        // invoke: java.util.HashSet.<init>():void
    }
    static zzd(com.google.firebase.analytics.connector.internal.zze):com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zzb:com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener
    }
    public final zza():com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zzb:com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener
    }
    public final zzb(java.util.Set):void {
        // registers=7, insnsUnits=64, instructions=31, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zza:java.util.Set
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zza:java.util.Set
        // invoke: java.util.Set.clear():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.size():int
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzf(java.lang.String):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzg(java.lang.String):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzd(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    public final zzc():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.analytics.connector.internal.zze->zza:java.util.Set
        // invoke: java.util.Set.clear():void
    }
}
