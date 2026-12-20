package com.applovin.impl.sdk.utils;
// from classes.dex
public class l implements android.hardware.SensorEventListener, com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    private final int a;
    private final float b;
    private final android.hardware.SensorManager c;
    private final android.hardware.Sensor d;
    private final android.hardware.Sensor e;
    private final com.applovin.impl.sdk.k f;
    private float[] g;
    private float h;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=91, instructions=44, tries=0
        // const-string: "sensor"
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // type-ref: android.hardware.SensorManager
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Float
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.utils.l->f:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.l->c:android.hardware.SensorManager
        // field-ref: com.applovin.impl.sdk.utils.l->d:android.hardware.Sensor
        // field-ref: com.applovin.impl.sdk.utils.l->e:android.hardware.Sensor
        // field-ref: com.applovin.impl.sdk.c.b->dU:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.utils.l->a:int
        // field-ref: com.applovin.impl.sdk.c.b->dT:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.utils.l->b:float
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
    }
    public a():void {
        // registers=6, insnsUnits=80, instructions=41, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.utils.l->c:android.hardware.SensorManager
        // field-ref: com.applovin.impl.sdk.utils.l->f:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dR:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.utils.l->c:android.hardware.SensorManager
        // field-ref: com.applovin.impl.sdk.utils.l->d:android.hardware.Sensor
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.utils.l->a:int
        // field-ref: com.applovin.impl.sdk.utils.l->f:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dS:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.utils.l->c:android.hardware.SensorManager
        // field-ref: com.applovin.impl.sdk.utils.l->e:android.hardware.Sensor
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.utils.l->a:int
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.concurrent.TimeUnit.toMicros(long):long
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int):boolean
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.concurrent.TimeUnit.toMicros(long):long
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int):boolean
    }
    public b():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.l->h:float
    }
    public c():float {
        // registers=3, insnsUnits=24, instructions=15, tries=0
        // field-ref: com.applovin.impl.sdk.utils.l->g:float[]
        // invoke: java.lang.Math.acos(double):double
        // invoke: java.lang.Math.toDegrees(double):double
    }
    public onAccuracyChanged(android.hardware.Sensor, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // field-ref: com.applovin.impl.sdk.utils.l->c:android.hardware.SensorManager
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.utils.l.a():void
    }
    public onSensorChanged(android.hardware.SensorEvent):void {
        // registers=6, insnsUnits=65, instructions=37, tries=0
        // field-ref: android.hardware.SensorEvent->sensor:android.hardware.Sensor
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.applovin.impl.sdk.utils.l->g:float[]
        // field-ref: android.hardware.SensorEvent->sensor:android.hardware.Sensor
        // field-ref: com.applovin.impl.sdk.utils.l->h:float
        // field-ref: com.applovin.impl.sdk.utils.l->b:float
        // field-ref: com.applovin.impl.sdk.utils.l->h:float
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.applovin.impl.sdk.utils.l->h:float
        // invoke: android.hardware.Sensor.getType():int
        // invoke: android.hardware.Sensor.getType():int
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
    }
}
