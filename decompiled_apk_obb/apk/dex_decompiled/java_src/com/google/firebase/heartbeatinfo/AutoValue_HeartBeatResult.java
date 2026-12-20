package com.google.firebase.heartbeatinfo;
// SourceFile: AutoValue_HeartBeatResult.java from classes2.dex
final class AutoValue_HeartBeatResult extends com.google.firebase.heartbeatinfo.HeartBeatResult {
    private final com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat heartBeat;
    private final long millis;
    private final java.lang.String sdkName;

    <init>(java.lang.String, long, com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat):void {
        // registers=6, insnsUnits=20, instructions=9, tries=0
        // const-string: "Null sdkName"
        // const-string: "Null heartBeat"
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->sdkName:java.lang.String
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->millis:long
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->heartBeat:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatResult.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=49, instructions=28, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatResult
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatResult
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->sdkName:java.lang.String
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->millis:long
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->heartBeat:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatResult.getSdkName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatResult.getMillis():long
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatResult.getHeartBeat():com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat.equals(java.lang.Object):boolean
    }
    public getHeartBeat():com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->heartBeat:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
    }
    public getMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->millis:long
    }
    public getSdkName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->sdkName:java.lang.String
    }
    public hashCode():int {
        // registers=7, insnsUnits=31, instructions=18, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->sdkName:java.lang.String
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->millis:long
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->heartBeat:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: java.lang.String.hashCode():int
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=45, instructions=19, tries=0
        // const-string: "HeartBeatResult{sdkName="
        // const-string: ", millis="
        // const-string: ", heartBeat="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->sdkName:java.lang.String
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->millis:long
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult->heartBeat:com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
