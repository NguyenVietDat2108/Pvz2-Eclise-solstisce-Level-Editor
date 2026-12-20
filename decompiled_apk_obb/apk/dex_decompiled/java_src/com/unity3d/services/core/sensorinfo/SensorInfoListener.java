package com.unity3d.services.core.sensorinfo;
// SourceFile: SensorInfoListener.java from classes2.dex
public class SensorInfoListener implements android.hardware.SensorEventListener {
    private static com.unity3d.services.core.sensorinfo.SensorInfoListener _accelerometerListener;
    private static android.hardware.Sensor _accelerometerSensor;
    private static android.hardware.SensorEvent _latestAccelerometerEvent;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAccelerometerData():org.json.JSONObject {
        // registers=4, insnsUnits=58, instructions=32, tries=1
        // const-string: "x"
        // const-string: "y"
        // const-string: "z"
        // const-string: "JSON error while constructing accelerometer data"
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_latestAccelerometerEvent:android.hardware.SensorEvent
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_latestAccelerometerEvent:android.hardware.SensorEvent
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_latestAccelerometerEvent:android.hardware.SensorEvent
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_latestAccelerometerEvent:android.hardware.SensorEvent
        // field-ref: android.hardware.SensorEvent->values:float[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static isAccelerometerListenerActive():boolean {
        // registers=1, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_accelerometerListener:com.unity3d.services.core.sensorinfo.SensorInfoListener
    }
    public static startAccelerometerListener(int):boolean {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // const-string: "sensor"
        // type-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener
        // type-ref: android.hardware.SensorManager
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_accelerometerListener:com.unity3d.services.core.sensorinfo.SensorInfoListener
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_accelerometerListener:com.unity3d.services.core.sensorinfo.SensorInfoListener
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_accelerometerSensor:android.hardware.Sensor
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_accelerometerListener:com.unity3d.services.core.sensorinfo.SensorInfoListener
        // invoke: com.unity3d.services.core.sensorinfo.SensorInfoListener.<init>():void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.getDefaultSensor(int):android.hardware.Sensor
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int):boolean
    }
    public static stopAccelerometerListener():void {
        // registers=2, insnsUnits=25, instructions=13, tries=0
        // const-string: "sensor"
        // type-ref: android.hardware.SensorManager
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_accelerometerListener:com.unity3d.services.core.sensorinfo.SensorInfoListener
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_accelerometerListener:com.unity3d.services.core.sensorinfo.SensorInfoListener
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_accelerometerListener:com.unity3d.services.core.sensorinfo.SensorInfoListener
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
    }
    public onAccuracyChanged(android.hardware.Sensor, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onSensorChanged(android.hardware.SensorEvent):void {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: android.hardware.SensorEvent->sensor:android.hardware.Sensor
        // field-ref: com.unity3d.services.core.sensorinfo.SensorInfoListener->_latestAccelerometerEvent:android.hardware.SensorEvent
        // invoke: android.hardware.Sensor.getType():int
    }
}
