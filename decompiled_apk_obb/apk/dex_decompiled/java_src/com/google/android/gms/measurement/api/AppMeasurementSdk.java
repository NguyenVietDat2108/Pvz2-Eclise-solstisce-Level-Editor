package com.google.android.gms.measurement.api;
// SourceFile: com.google.android.gms:play-services-measurement-sdk-api@@20.0.0 from classes2.dex
public class AppMeasurementSdk {
    private final com.google.android.gms.internal.measurement.zzee zza;

    public <init>(com.google.android.gms.internal.measurement.zzee):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance(android.content.Context):com.google.android.gms.measurement.api.AppMeasurementSdk {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzee.zzg(android.content.Context, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzd():com.google.android.gms.measurement.api.AppMeasurementSdk
    }
    public static getInstance(android.content.Context, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.measurement.api.AppMeasurementSdk {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzee.zzg(android.content.Context, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzd():com.google.android.gms.measurement.api.AppMeasurementSdk
    }
    public beginAdUnitExposure(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzu(java.lang.String):void
    }
    public clearConditionalUserProperty(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzv(java.lang.String, java.lang.String, android.os.Bundle):void
    }
    public endAdUnitExposure(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzw(java.lang.String):void
    }
    public generateEventId():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzb():long
    }
    public getAppIdOrigin():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzj():java.lang.String
    }
    public getAppInstanceId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzl():java.lang.String
    }
    public getConditionalUserProperties(java.lang.String, java.lang.String):java.util.List {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzp(java.lang.String, java.lang.String):java.util.List
    }
    public getCurrentScreenClass():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzm():java.lang.String
    }
    public getCurrentScreenName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzn():java.lang.String
    }
    public getGmpAppId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzo():java.lang.String
    }
    public getMaxUserProperties(java.lang.String):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zza(java.lang.String):int
    }
    public getUserProperties(java.lang.String, java.lang.String, boolean):java.util.Map {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzq(java.lang.String, java.lang.String, boolean):java.util.Map
    }
    public logEvent(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzy(java.lang.String, java.lang.String, android.os.Bundle):void
    }
    public logEventNoInterceptor(java.lang.String, java.lang.String, android.os.Bundle, long):void {
        // registers=12, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzz(java.lang.String, java.lang.String, android.os.Bundle, long):void
    }
    public performAction(android.os.Bundle):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzc(android.os.Bundle, boolean):android.os.Bundle
    }
    public performActionWithResponse(android.os.Bundle):android.os.Bundle {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzc(android.os.Bundle, boolean):android.os.Bundle
    }
    public registerOnMeasurementEventListener(com.google.android.gms.measurement.api.AppMeasurementSdk$OnEventListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzB(com.google.android.gms.measurement.internal.zzgw):void
    }
    public setConditionalUserProperty(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzD(android.os.Bundle):void
    }
    public setConsent(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzE(android.os.Bundle):void
    }
    public setCurrentScreen(android.app.Activity, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzG(android.app.Activity, java.lang.String, java.lang.String):void
    }
    public setEventInterceptor(com.google.android.gms.measurement.api.AppMeasurementSdk$EventInterceptor):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzJ(com.google.android.gms.measurement.internal.zzgv):void
    }
    public setMeasurementEnabled(java.lang.Boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzK(java.lang.Boolean):void
    }
    public setMeasurementEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.internal.measurement.zzee.zzK(java.lang.Boolean):void
    }
    public setUserProperty(java.lang.String, java.lang.String, java.lang.Object):void {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzN(java.lang.String, java.lang.String, java.lang.Object, boolean):void
    }
    public unregisterOnMeasurementEventListener(com.google.android.gms.measurement.api.AppMeasurementSdk$OnEventListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzO(com.google.android.gms.measurement.internal.zzgw):void
    }
    public final zza(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.api.AppMeasurementSdk->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzee.zzH(boolean):void
    }
}
