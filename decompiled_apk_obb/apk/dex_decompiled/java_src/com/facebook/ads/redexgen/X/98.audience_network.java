package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 98 {
    public static android.hardware.Sensor A00;
    public static android.hardware.Sensor A01;
    public static android.hardware.SensorEventListener A02;
    public static android.hardware.SensorEventListener A03;
    public static android.hardware.SensorManager A04;
    public static java.util.Map A05;
    public static byte[] A06;
    public static java.lang.String[] A07;
    public static final java.util.concurrent.atomic.AtomicReference A08;
    public static float[] A09;
    public static float[] A0A;

    public static <clinit>():void {
        // registers=5, insnsUnits=65, instructions=36, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.lang.String[]
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A00:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.98->A01:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.98->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.98->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.98->A08:java.util.concurrent.atomic.AtomicReference
        // invoke: com.facebook.ads.redexgen.X.98.A03():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():java.lang.String {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.98->A08:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.98->A06:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():java.util.Map {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.98->A05:java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.98.A0C(java.util.Map):void
    }
    public static A03():void {
        // registers=1, insnsUnits=92, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.98->A06:byte[]
    }
    public static A04():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.98.A06():void
    }
    public static A05():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.98.A07():void
    }
    public static A06():void {
        // registers=3, insnsUnits=22, instructions=14, tries=1
        // type-ref: com.facebook.ads.redexgen.X.98
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A02:android.hardware.SensorEventListener
        // field-ref: com.facebook.ads.redexgen.X.98->A02:android.hardware.SensorEventListener
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
    }
    public static A07():void {
        // registers=3, insnsUnits=22, instructions=14, tries=1
        // type-ref: com.facebook.ads.redexgen.X.98
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A03:android.hardware.SensorEventListener
        // field-ref: com.facebook.ads.redexgen.X.98->A03:android.hardware.SensorEventListener
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
    }
    public static A08(android.content.Context):void {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // type-ref: android.os.StatFs
        // field-ref: com.facebook.ads.redexgen.X.98->A08:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.98->A05:java.util.Map
        // invoke: android.os.Environment.getDataDirectory():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getBlockSize():int
        // invoke: android.os.StatFs.getAvailableBlocks():int
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static A09(android.content.Context):void {
        // registers=7, insnsUnits=73, instructions=35, tries=0
        // type-ref: android.app.ActivityManager$MemoryInfo
        // type-ref: android.app.ActivityManager
        // field-ref: com.facebook.ads.redexgen.X.98->A05:java.util.Map
        // field-ref: android.app.ActivityManager$MemoryInfo->availMem:long
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.98->A05:java.util.Map
        // field-ref: android.app.ActivityManager$MemoryInfo->totalMem:long
        // invoke: android.app.ActivityManager$MemoryInfo.<init>():void
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getMemoryInfo(android.app.ActivityManager$MemoryInfo):void
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static A0A(com.facebook.ads.redexgen.X.8U):void {
        // registers=7, insnsUnits=158, instructions=90, tries=1
        // type-ref: android.content.IntentFilter
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.98->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.98->A05:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.8z->A1J:int
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.8U.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    public static A0B(com.facebook.ads.redexgen.X.8U):void {
        // registers=7, insnsUnits=117, instructions=62, tries=2
        // type-ref: com.facebook.ads.redexgen.X.98
        // type-ref: android.hardware.SensorManager
        // type-ref: com.facebook.ads.redexgen.X.96
        // type-ref: com.facebook.ads.redexgen.X.97
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A00:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A00:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.98->A01:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A01:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.98->A02:android.hardware.SensorEventListener
        // field-ref: com.facebook.ads.redexgen.X.98->A02:android.hardware.SensorEventListener
        // field-ref: com.facebook.ads.redexgen.X.98->A00:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A02:android.hardware.SensorEventListener
        // field-ref: com.facebook.ads.redexgen.X.98->A00:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.98->A03:android.hardware.SensorEventListener
        // field-ref: com.facebook.ads.redexgen.X.98->A03:android.hardware.SensorEventListener
        // field-ref: com.facebook.ads.redexgen.X.98->A01:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.98->A04:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.98->A03:android.hardware.SensorEventListener
        // field-ref: com.facebook.ads.redexgen.X.98->A01:android.hardware.Sensor
        // invoke: com.facebook.ads.redexgen.X.98.A09(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.98.A0A(com.facebook.ads.redexgen.X.8U):void
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
        // invoke: com.facebook.ads.redexgen.X.96.<init>(com.facebook.ads.redexgen.X.95):void
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int):boolean
        // invoke: com.facebook.ads.redexgen.X.97.<init>(com.facebook.ads.redexgen.X.95):void
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int):boolean
    }
    public static A0C(java.util.Map):void {
        // registers=9, insnsUnits=111, instructions=57, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.98->A09:float[]
        // field-ref: com.facebook.ads.redexgen.X.98->A0A:float[]
        // field-ref: com.facebook.ads.redexgen.X.98->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.98->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.98->A07:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.98->A07:java.lang.String[]
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.98.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static A0D(float[]):float[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.98->A09:float[]
    }
    public static A0E(float[]):float[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.98->A0A:float[]
    }
}
