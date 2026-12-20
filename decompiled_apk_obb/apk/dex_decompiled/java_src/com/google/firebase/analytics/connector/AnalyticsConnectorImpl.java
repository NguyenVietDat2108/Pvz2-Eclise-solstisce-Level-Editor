package com.google.firebase.analytics.connector;
// SourceFile: com.google.android.gms:play-services-measurement-api@@20.0.0 from classes2.dex
public class AnalyticsConnectorImpl implements com.google.firebase.analytics.connector.AnalyticsConnector {
    private static com.google.firebase.analytics.connector.AnalyticsConnector zzc;
    final com.google.android.gms.measurement.api.AppMeasurementSdk zza;
    final java.util.Map zzb;

    <init>(com.google.android.gms.measurement.api.AppMeasurementSdk):void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzb:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public static getInstance():com.google.firebase.analytics.connector.AnalyticsConnector {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnectorImpl.getInstance(com.google.firebase.FirebaseApp):com.google.firebase.analytics.connector.AnalyticsConnector
    }
    public static getInstance(com.google.firebase.FirebaseApp):com.google.firebase.analytics.connector.AnalyticsConnector {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // invoke: com.google.firebase.FirebaseApp.get(java.lang.Class):java.lang.Object
    }
    public static getInstance(com.google.firebase.FirebaseApp, android.content.Context, com.google.firebase.events.Subscriber):com.google.firebase.analytics.connector.AnalyticsConnector {
        // registers=8, insnsUnits=81, instructions=41, tries=1
        // const-string: "dataCollectionDefaultEnabled"
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // type-ref: android.os.Bundle
        // type-ref: com.google.firebase.DataCollectionDefaultChange
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzc:com.google.firebase.analytics.connector.AnalyticsConnector
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzc:com.google.firebase.analytics.connector.AnalyticsConnector
        // field-ref: com.google.firebase.analytics.connector.zzb->zza:com.google.firebase.analytics.connector.zzb
        // field-ref: com.google.firebase.analytics.connector.zza->zza:com.google.firebase.analytics.connector.zza
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzc:com.google.firebase.analytics.connector.AnalyticsConnector
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzc:com.google.firebase.analytics.connector.AnalyticsConnector
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>(int):void
        // invoke: com.google.firebase.FirebaseApp.isDefaultApp():boolean
        // invoke: com.google.firebase.events.Subscriber.subscribe(java.lang.Class, java.util.concurrent.Executor, com.google.firebase.events.EventHandler):void
        // invoke: com.google.firebase.FirebaseApp.isDataCollectionDefaultEnabled():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzg(android.content.Context, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzd():com.google.android.gms.measurement.api.AppMeasurementSdk
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnectorImpl.<init>(com.google.android.gms.measurement.api.AppMeasurementSdk):void
    }
    static zza(com.google.firebase.events.Event):void {
        // registers=3, insnsUnits=29, instructions=17, tries=1
        // type-ref: com.google.firebase.DataCollectionDefaultChange
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.DataCollectionDefaultChange->enabled:boolean
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzc:com.google.firebase.analytics.connector.AnalyticsConnector
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // invoke: com.google.firebase.events.Event.getPayload():java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.zza(boolean):void
    }
    static zzb(com.google.firebase.analytics.connector.AnalyticsConnectorImpl, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnectorImpl.zzc(java.lang.String):boolean
    }
    private final zzc(java.lang.String):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzb:java.util.Map
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzb:java.util.Map
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public clearConditionalUserProperty(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzj(java.lang.String, android.os.Bundle):boolean
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.clearConditionalUserProperty(java.lang.String, java.lang.String, android.os.Bundle):void
    }
    public getConditionalUserProperties(java.lang.String, java.lang.String):java.util.List {
        // registers=5, insnsUnits=36, instructions=18, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.getConditionalUserProperties(java.lang.String, java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzb(android.os.Bundle):com.google.firebase.analytics.connector.AnalyticsConnector$ConditionalUserProperty
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public getMaxUserProperties(java.lang.String):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.getMaxUserProperties(java.lang.String):int
    }
    public getUserProperties(boolean):java.util.Map {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.getUserProperties(java.lang.String, java.lang.String, boolean):java.util.Map
    }
    public logEvent(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzl(java.lang.String):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzj(java.lang.String, android.os.Bundle):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzh(java.lang.String, java.lang.String, android.os.Bundle):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zze(java.lang.String, java.lang.String, android.os.Bundle):void
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.logEvent(java.lang.String, java.lang.String, android.os.Bundle):void
    }
    public registerAnalyticsConnectorListener(java.lang.String, com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener):com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorHandle {
        // registers=6, insnsUnits=72, instructions=38, tries=0
        // const-string: "fiam"
        // const-string: "crash"
        // const-string: "clx"
        // type-ref: com.google.firebase.analytics.connector.internal.zze
        // type-ref: com.google.firebase.analytics.connector.internal.zzg
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzb:java.util.Map
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzl(java.lang.String):boolean
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnectorImpl.zzc(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zze.<init>(com.google.android.gms.measurement.api.AppMeasurementSdk, com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zzg.<init>(com.google.android.gms.measurement.api.AppMeasurementSdk, com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1.<init>(com.google.firebase.analytics.connector.AnalyticsConnectorImpl, java.lang.String):void
    }
    public setConditionalUserProperty(com.google.firebase.analytics.connector.AnalyticsConnector$ConditionalUserProperty):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzi(com.google.firebase.analytics.connector.AnalyticsConnector$ConditionalUserProperty):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zza(com.google.firebase.analytics.connector.AnalyticsConnector$ConditionalUserProperty):android.os.Bundle
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.setConditionalUserProperty(android.os.Bundle):void
    }
    public setUserProperty(java.lang.String, java.lang.String, java.lang.Object):void {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zza:com.google.android.gms.measurement.api.AppMeasurementSdk
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzl(java.lang.String):boolean
        // invoke: com.google.firebase.analytics.connector.internal.zzc.zzm(java.lang.String, java.lang.String):boolean
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.setUserProperty(java.lang.String, java.lang.String, java.lang.Object):void
    }
}
