package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzciy implements android.hardware.SensorEventListener {
    private final android.hardware.SensorManager zza;
    private final java.lang.Object zzb;
    private final android.view.Display zzc;
    private final float[] zzd;
    private final float[] zze;
    private float[] zzf;
    private android.os.Handler zzg;
    private com.google.android.gms.internal.ads.zzcix zzh;

    <init>(android.content.Context):void {
        // registers=3, insnsUnits=45, instructions=22, tries=0
        // const-string: "sensor"
        // const-string: "window"
        // type-ref: android.hardware.SensorManager
        // type-ref: android.view.WindowManager
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciy->zza:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzc:android.view.Display
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzd:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzb:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: java.lang.Object.<init>():void
    }
    public final onAccuracyChanged(android.hardware.Sensor, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onSensorChanged(android.hardware.SensorEvent):void {
        // registers=10, insnsUnits=145, instructions=80, tries=4
        // type-ref: float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzf:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzf:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzd:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzc:android.view.Display
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzd:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzd:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzd:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzd:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciy->zze:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzf:float[]
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzh:com.google.android.gms.internal.ads.zzcix
        // invoke: android.hardware.SensorManager.getRotationMatrixFromVector(float[], float[]):void
        // invoke: android.view.Display.getRotation():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: android.hardware.SensorManager.remapCoordinateSystem(float[], int, int, float[]):boolean
        // invoke: android.hardware.SensorManager.remapCoordinateSystem(float[], int, int, float[]):boolean
        // invoke: android.hardware.SensorManager.remapCoordinateSystem(float[], int, int, float[]):boolean
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzcix.zza():void
    }
    final zza():void {
        // registers=5, insnsUnits=60, instructions=29, tries=0
        // const-string: "No Sensor of TYPE_ROTATION_VECTOR"
        // const-string: "OrientationMonitor"
        // const-string: "SensorManager.registerListener failed."
        // type-ref: android.os.HandlerThread
        // type-ref: com.google.android.gms.internal.ads.zzfla
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzg:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzciy->zza:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzg:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzciy->zza:android.hardware.SensorManager
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzfla.<init>(android.os.Looper):void
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int, android.os.Handler):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzciy.zzb():void
    }
    final zzb():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzciw
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzg:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzciy->zza:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzg:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzg:android.os.Handler
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
        // invoke: com.google.android.gms.internal.ads.zzciw.<init>(com.google.android.gms.internal.ads.zzciy):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    final zzc(com.google.android.gms.internal.ads.zzcix):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzh:com.google.android.gms.internal.ads.zzcix
    }
    final zzd(float[]):boolean {
        // registers=6, insnsUnits=21, instructions=15, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzciy->zzf:float[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
