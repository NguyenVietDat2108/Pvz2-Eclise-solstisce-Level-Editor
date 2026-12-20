package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Event_Device.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Event_Device extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device {
    private final java.lang.Double batteryLevel;
    private final int batteryVelocity;
    private final long diskUsed;
    private final int orientation;
    private final boolean proximityOn;
    private final long ramUsed;

    private <init>(java.lang.Double, int, boolean, int, long, long):void {
        // registers=9, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryLevel:java.lang.Double
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryVelocity:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->proximityOn:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->orientation:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->ramUsed:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->diskUsed:long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.<init>():void
    }
    <init>(java.lang.Double, int, boolean, int, long, long, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device$1):void {
        // registers=10, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device.<init>(java.lang.Double, int, boolean, int, long, long):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=80, instructions=44, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryLevel:java.lang.Double
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryVelocity:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->proximityOn:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->orientation:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->ramUsed:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->diskUsed:long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.getBatteryLevel():java.lang.Double
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.getBatteryLevel():java.lang.Double
        // invoke: java.lang.Double.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.getBatteryVelocity():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.isProximityOn():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.getOrientation():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.getRamUsed():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device.getDiskUsed():long
    }
    public getBatteryLevel():java.lang.Double {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryLevel:java.lang.Double
    }
    public getBatteryVelocity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryVelocity:int
    }
    public getDiskUsed():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->diskUsed:long
    }
    public getOrientation():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->orientation:int
    }
    public getRamUsed():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->ramUsed:long
    }
    public hashCode():int {
        // registers=8, insnsUnits=57, instructions=35, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryLevel:java.lang.Double
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryVelocity:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->proximityOn:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->orientation:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->ramUsed:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->diskUsed:long
        // invoke: java.lang.Double.hashCode():int
    }
    public isProximityOn():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->proximityOn:boolean
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=75, instructions=31, tries=0
        // const-string: "Device{batteryLevel="
        // const-string: ", batteryVelocity="
        // const-string: ", proximityOn="
        // const-string: ", orientation="
        // const-string: ", ramUsed="
        // const-string: ", diskUsed="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryLevel:java.lang.Double
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->batteryVelocity:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->proximityOn:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->orientation:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->ramUsed:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device->diskUsed:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
