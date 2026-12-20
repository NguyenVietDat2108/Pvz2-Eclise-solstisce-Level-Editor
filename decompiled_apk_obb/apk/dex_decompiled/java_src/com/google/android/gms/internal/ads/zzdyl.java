package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzdyl implements android.hardware.SensorEventListener {
    private final android.content.Context zza;
    private android.hardware.SensorManager zzb;
    private android.hardware.Sensor zzc;
    private long zzd;
    private int zze;
    private com.google.android.gms.internal.ads.zzdyk zzf;
    private boolean zzg;

    <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zza:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public final onAccuracyChanged(android.hardware.Sensor, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onSensorChanged(android.hardware.SensorEvent):void {
        // registers=11, insnsUnits=180, instructions=97, tries=0
        // const-string: "Shake detected."
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Float
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.ads.zzdxz
        // type-ref: com.google.android.gms.internal.ads.zzdyc
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgt:com.google.android.gms.internal.ads.zzbjd
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgu:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgv:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgw:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzf:com.google.android.gms.internal.ads.zzdyk
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgx:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdyb->zzc:com.google.android.gms.internal.ads.zzdyb
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Math.sqrt(double):double
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzdxz.<init>(com.google.android.gms.internal.ads.zzdyc):void
        // invoke: com.google.android.gms.internal.ads.zzdyc.zzk(com.google.android.gms.internal.ads.zzbgq, com.google.android.gms.internal.ads.zzdyb):void
    }
    public final zza(com.google.android.gms.internal.ads.zzdyk):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzf:com.google.android.gms.internal.ads.zzdyk
    }
    public final zzb():void {
        // registers=7, insnsUnits=109, instructions=60, tries=1
        // const-string: "sensor"
        // const-string: "Shake detection failed to initialize. Failed to obtain accelerometer."
        // const-string: "Listening for shake gestures."
        // type-ref: java.lang.Boolean
        // type-ref: android.hardware.SensorManager
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgt:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzb:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzb:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzc:android.hardware.Sensor
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzb:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzc:android.hardware.Sensor
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgv:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzg:boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
    public final zzc():void {
        // registers=3, insnsUnits=27, instructions=16, tries=1
        // const-string: "Stopped listening for shake gestures."
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzb:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzc:android.hardware.Sensor
        // field-ref: com.google.android.gms.internal.ads.zzdyl->zzg:boolean
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener, android.hardware.Sensor):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
}
