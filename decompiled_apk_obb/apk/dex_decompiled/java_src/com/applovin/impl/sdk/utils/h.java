package com.applovin.impl.sdk.utils;
// from classes.dex
public class h implements android.hardware.SensorEventListener, com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    private final com.applovin.impl.sdk.k a;
    private final android.hardware.SensorManager b;
    private final android.hardware.Sensor c;
    private final com.applovin.impl.sdk.utils.h$a d;
    private float e;

    public <init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.utils.h$a):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // const-string: "sensor"
        // type-ref: android.hardware.SensorManager
        // field-ref: com.applovin.impl.sdk.utils.h->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.h->b:android.hardware.SensorManager
        // field-ref: com.applovin.impl.sdk.utils.h->c:android.hardware.Sensor
        // field-ref: com.applovin.impl.sdk.utils.h->d:com.applovin.impl.sdk.utils.h$a
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
    }
    public a():void {
        // registers=6, insnsUnits=63, instructions=29, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.utils.h->b:android.hardware.SensorManager
        // field-ref: com.applovin.impl.sdk.utils.h->b:android.hardware.SensorManager
        // field-ref: com.applovin.impl.sdk.utils.h->c:android.hardware.Sensor
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.utils.h->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.h->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.h->a:com.applovin.impl.sdk.k
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
        // invoke: java.util.concurrent.TimeUnit.toMicros(long):long
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int):boolean
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
    }
    public b():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.utils.h->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.h->b:android.hardware.SensorManager
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
    }
    public onAccuracyChanged(android.hardware.Sensor, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // field-ref: com.applovin.impl.sdk.utils.h->b:android.hardware.SensorManager
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.utils.h.a():void
    }
    public onSensorChanged(android.hardware.SensorEvent):void {
        // registers=5, insnsUnits=75, instructions=38, tries=0
        // field-ref: android.hardware.SensorEvent->sensor:android.hardware.Sensor
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.applovin.impl.sdk.utils.h->e:float
        // field-ref: com.applovin.impl.sdk.utils.h->e:float
        // field-ref: com.applovin.impl.sdk.utils.h->d:com.applovin.impl.sdk.utils.h$a
        // field-ref: com.applovin.impl.sdk.utils.h->d:com.applovin.impl.sdk.utils.h$a
        // invoke: android.hardware.Sensor.getType():int
        // invoke: java.lang.Math.min(float, float):float
        // invoke: java.lang.Math.max(float, float):float
        // invoke: com.applovin.impl.sdk.utils.h$a.c():void
        // invoke: com.applovin.impl.sdk.utils.h$a.b():void
    }
}
