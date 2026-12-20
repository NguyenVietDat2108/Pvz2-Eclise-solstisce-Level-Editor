package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 6Z implements android.hardware.SensorEventListener {
    public final android.hardware.SensorEventListener A00;

    public <init>(android.hardware.SensorEventListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6Z->A00:android.hardware.SensorEventListener
        // invoke: java.lang.Object.<init>():void
    }
    public final onAccuracyChanged(android.hardware.Sensor, int):void {
        // registers=4, insnsUnits=11, instructions=6, tries=1
        // field-ref: com.facebook.ads.redexgen.X.6Z->A00:android.hardware.SensorEventListener
        // invoke: android.hardware.SensorEventListener.onAccuracyChanged(android.hardware.Sensor, int):void
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
    }
    public final onSensorChanged(android.hardware.SensorEvent):void {
        // registers=3, insnsUnits=11, instructions=6, tries=1
        // field-ref: com.facebook.ads.redexgen.X.6Z->A00:android.hardware.SensorEventListener
        // invoke: android.hardware.SensorEventListener.onSensorChanged(android.hardware.SensorEvent):void
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
    }
}
