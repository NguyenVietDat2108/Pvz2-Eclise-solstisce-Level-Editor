package com.google.android.gms.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class AppMeasurementReceiver extends androidx.legacy.content.WakefulBroadcastReceiver implements com.google.android.gms.measurement.internal.zzfe$zza {
    private com.google.android.gms.measurement.internal.zzfe zza;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.legacy.content.WakefulBroadcastReceiver.<init>():void
    }
    public doGoAsync():android.content.BroadcastReceiver$PendingResult {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementReceiver.goAsync():android.content.BroadcastReceiver$PendingResult
    }
    public doStartService(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementReceiver.startWakefulService(android.content.Context, android.content.Intent):android.content.ComponentName
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzfe
        // field-ref: com.google.android.gms.measurement.AppMeasurementReceiver->zza:com.google.android.gms.measurement.internal.zzfe
        // field-ref: com.google.android.gms.measurement.AppMeasurementReceiver->zza:com.google.android.gms.measurement.internal.zzfe
        // field-ref: com.google.android.gms.measurement.AppMeasurementReceiver->zza:com.google.android.gms.measurement.internal.zzfe
        // invoke: com.google.android.gms.measurement.internal.zzfe.<init>(com.google.android.gms.measurement.internal.zzfe$zza):void
        // invoke: com.google.android.gms.measurement.internal.zzfe.zza(android.content.Context, android.content.Intent):void
    }
}
