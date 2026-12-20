package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Mb implements android.hardware.SensorEventListener {
    public static byte[] A0A;
    public float A00;
    public float A01;
    public float A02;
    public int A03;
    public long A04;
    public long A05;
    public long A06;
    public android.hardware.SensorManager A07;
    public final com.facebook.ads.redexgen.X.Xo A08;
    public final java.util.Set A09;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Mb.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.facebook.ads.redexgen.X.Mb->A03:int
        // field-ref: com.facebook.ads.redexgen.X.Mb->A00:float
        // field-ref: com.facebook.ads.redexgen.X.Mb->A01:float
        // field-ref: com.facebook.ads.redexgen.X.Mb->A02:float
        // field-ref: com.facebook.ads.redexgen.X.Mb->A09:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.Mb->A08:com.facebook.ads.redexgen.X.Xo
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Mb->A0A:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A01():void {
        // registers=7, insnsUnits=86, instructions=45, tries=1
        // type-ref: android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.Mb->A08:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.Mb->A07:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.Mb->A07:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.Mb->A08:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.Mb->A07:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.Mb->A07:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.Mb->A08:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.Mb->A07:android.hardware.SensorManager
        // invoke: com.facebook.ads.redexgen.X.Mb.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Xo.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Mb.A00(int, int, int):java.lang.String
        // invoke: android.widget.Toast.makeText(android.content.Context, java.lang.CharSequence, int):android.widget.Toast
        // invoke: android.widget.Toast.show():void
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int):boolean
        // invoke: com.facebook.ads.redexgen.X.Mb.A00(int, int, int):java.lang.String
        // invoke: android.widget.Toast.makeText(android.content.Context, java.lang.CharSequence, int):android.widget.Toast
        // invoke: android.widget.Toast.show():void
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
    }
    public static A02():void {
        // registers=1, insnsUnits=38, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Mb->A0A:byte[]
    }
    public final A03(com.facebook.ads.redexgen.X.Ma):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Mb->A09:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.Mb->A09:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.Mb->A09:java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.facebook.ads.redexgen.X.Mb.A01():void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public final onAccuracyChanged(android.hardware.Sensor, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onSensorChanged(android.hardware.SensorEvent):void {
        // registers=14, insnsUnits=146, instructions=80, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ma
        // field-ref: android.hardware.SensorEvent->sensor:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.Mb->A04:long
        // field-ref: com.facebook.ads.redexgen.X.Mb->A03:int
        // field-ref: com.facebook.ads.redexgen.X.Mb->A06:long
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.Mb->A00:float
        // field-ref: com.facebook.ads.redexgen.X.Mb->A01:float
        // field-ref: com.facebook.ads.redexgen.X.Mb->A02:float
        // field-ref: com.facebook.ads.redexgen.X.Mb->A03:int
        // field-ref: com.facebook.ads.redexgen.X.Mb->A03:int
        // field-ref: com.facebook.ads.redexgen.X.Mb->A05:long
        // field-ref: com.facebook.ads.redexgen.X.Mb->A05:long
        // field-ref: com.facebook.ads.redexgen.X.Mb->A03:int
        // field-ref: com.facebook.ads.redexgen.X.Mb->A09:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.Mb->A04:long
        // field-ref: com.facebook.ads.redexgen.X.Mb->A06:long
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.Mb->A00:float
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.Mb->A01:float
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.Mb->A02:float
        // invoke: android.hardware.Sensor.getType():int
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Ma.ACG():void
    }
}
