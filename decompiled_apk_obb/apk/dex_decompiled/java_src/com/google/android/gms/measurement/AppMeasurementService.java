package com.google.android.gms.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
public final class AppMeasurementService extends android.app.Service implements com.google.android.gms.measurement.internal.zzjt {
    private com.google.android.gms.measurement.internal.zzju zza;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Service.<init>():void
    }
    private final zzd():com.google.android.gms.measurement.internal.zzju {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzju
        // field-ref: com.google.android.gms.measurement.AppMeasurementService->zza:com.google.android.gms.measurement.internal.zzju
        // field-ref: com.google.android.gms.measurement.AppMeasurementService->zza:com.google.android.gms.measurement.internal.zzju
        // field-ref: com.google.android.gms.measurement.AppMeasurementService->zza:com.google.android.gms.measurement.internal.zzju
        // invoke: com.google.android.gms.measurement.internal.zzju.<init>(android.content.Context):void
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementService.zzd():com.google.android.gms.measurement.internal.zzju
        // invoke: com.google.android.gms.measurement.internal.zzju.zzb(android.content.Intent):android.os.IBinder
    }
    public onCreate():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: android.app.Service.onCreate():void
        // invoke: com.google.android.gms.measurement.AppMeasurementService.zzd():com.google.android.gms.measurement.internal.zzju
        // invoke: com.google.android.gms.measurement.internal.zzju.zze():void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementService.zzd():com.google.android.gms.measurement.internal.zzju
        // invoke: com.google.android.gms.measurement.internal.zzju.zzf():void
        // invoke: android.app.Service.onDestroy():void
    }
    public onRebind(android.content.Intent):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementService.zzd():com.google.android.gms.measurement.internal.zzju
        // invoke: com.google.android.gms.measurement.internal.zzju.zzg(android.content.Intent):void
    }
    public onStartCommand(android.content.Intent, int, int):int {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementService.zzd():com.google.android.gms.measurement.internal.zzju
        // invoke: com.google.android.gms.measurement.internal.zzju.zza(android.content.Intent, int, int):int
    }
    public onUnbind(android.content.Intent):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementService.zzd():com.google.android.gms.measurement.internal.zzju
        // invoke: com.google.android.gms.measurement.internal.zzju.zzj(android.content.Intent):boolean
    }
    public final zza(android.content.Intent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementReceiver.completeWakefulIntent(android.content.Intent):boolean
    }
    public final zzb(android.app.job.JobParameters, boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final zzc(int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.measurement.AppMeasurementService.stopSelfResult(int):boolean
    }
}
