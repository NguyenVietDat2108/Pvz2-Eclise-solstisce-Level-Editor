package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzdxo implements android.hardware.SensorEventListener {
    private final android.hardware.SensorManager zza;
    private final android.hardware.Sensor zzb;
    private float zzc;
    private java.lang.Float zzd;
    private long zze;
    private int zzf;
    private boolean zzg;
    private boolean zzh;
    private com.google.android.gms.internal.ads.zzdxn zzi;
    private boolean zzj;

    <init>(android.content.Context):void {
        // registers=4, insnsUnits=57, instructions=31, tries=0
        // const-string: "sensor"
        // type-ref: android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzd:java.lang.Float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzi:com.google.android.gms.internal.ads.zzdxn
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zza:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzb:android.hardware.Sensor
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzb:android.hardware.Sensor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
    }
    public final onAccuracyChanged(android.hardware.Sensor, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onSensorChanged(android.hardware.SensorEvent):void {
        // registers=9, insnsUnits=243, instructions=126, tries=0
        // const-string: "Flick detected."
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.ads.zzdya
        // type-ref: com.google.android.gms.internal.ads.zzdyc
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgy:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgA:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzd:java.lang.Float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzc:float
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzd:java.lang.Float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzd:java.lang.Float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgz:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzd:java.lang.Float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzd:java.lang.Float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgz:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzd:java.lang.Float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzd:java.lang.Float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzd:java.lang.Float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzi:com.google.android.gms.internal.ads.zzdxn
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgB:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdyb->zzc:com.google.android.gms.internal.ads.zzdyb
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.isInfinite():boolean
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzdya.<init>(com.google.android.gms.internal.ads.zzdyc):void
        // invoke: com.google.android.gms.internal.ads.zzdyc.zzk(com.google.android.gms.internal.ads.zzbgq, com.google.android.gms.internal.ads.zzdyb):void
    }
    public final zza(com.google.android.gms.internal.ads.zzdxn):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzi:com.google.android.gms.internal.ads.zzdxn
    }
    public final zzb():void {
        // registers=4, insnsUnits=65, instructions=37, tries=2
        // const-string: "Listening for flick gestures."
        // const-string: "Flick detection failed to initialize. Failed to obtain gyroscope."
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgy:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zza:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzb:android.hardware.Sensor
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zza:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzb:android.hardware.Sensor
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
    }
    public final zzc():void {
        // registers=3, insnsUnits=29, instructions=17, tries=1
        // const-string: "Stopped listening for flick gestures."
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzj:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zza:android.hardware.SensorManager
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzb:android.hardware.Sensor
        // field-ref: com.google.android.gms.internal.ads.zzdxo->zzj:boolean
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener, android.hardware.Sensor):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
}
