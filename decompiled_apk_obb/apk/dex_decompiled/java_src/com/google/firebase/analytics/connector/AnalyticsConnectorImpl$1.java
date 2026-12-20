package com.google.firebase.analytics.connector;
// SourceFile: com.google.android.gms:play-services-measurement-api@@20.0.0 from classes2.dex
class AnalyticsConnectorImpl$1 implements com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorHandle {
    final java.lang.String zza;
    final com.google.firebase.analytics.connector.AnalyticsConnectorImpl zzb;

    <init>(com.google.firebase.analytics.connector.AnalyticsConnectorImpl, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zzb:com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public registerEventNames(java.util.Set):void {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // const-string: "fiam"
        // type-ref: com.google.firebase.analytics.connector.internal.zza
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zzb:com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zzb:com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzb:java.util.Map
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnectorImpl.zzb(com.google.firebase.analytics.connector.AnalyticsConnectorImpl, java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.analytics.connector.internal.zza.zzb(java.util.Set):void
    }
    public final unregister():void {
        // registers=4, insnsUnits=44, instructions=23, tries=0
        // type-ref: com.google.firebase.analytics.connector.internal.zza
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zzb:com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zzb:com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzb:java.util.Map
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zzb:com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzb:java.util.Map
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnectorImpl.zzb(com.google.firebase.analytics.connector.AnalyticsConnectorImpl, java.lang.String):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.analytics.connector.internal.zza.zza():com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener.onMessageTriggered(int, android.os.Bundle):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public unregisterEventNames():void {
        // registers=3, insnsUnits=37, instructions=19, tries=0
        // const-string: "fiam"
        // type-ref: com.google.firebase.analytics.connector.internal.zza
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zzb:com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zzb:com.google.firebase.analytics.connector.AnalyticsConnectorImpl
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl->zzb:java.util.Map
        // field-ref: com.google.firebase.analytics.connector.AnalyticsConnectorImpl$1->zza:java.lang.String
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnectorImpl.zzb(com.google.firebase.analytics.connector.AnalyticsConnectorImpl, java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.analytics.connector.internal.zza.zzc():void
    }
}
