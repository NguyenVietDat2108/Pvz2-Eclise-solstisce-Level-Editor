package com.google.firebase.heartbeatinfo;
// SourceFile: AutoValue_SdkHeartBeatResult.java from classes2.dex
final class AutoValue_SdkHeartBeatResult extends com.google.firebase.heartbeatinfo.SdkHeartBeatResult {
    private final long millis;
    private final java.lang.String sdkName;

    <init>(java.lang.String, long):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // const-string: "Null sdkName"
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->sdkName:java.lang.String
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->millis:long
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=37, instructions=22, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.SdkHeartBeatResult
        // type-ref: com.google.firebase.heartbeatinfo.SdkHeartBeatResult
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->sdkName:java.lang.String
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->millis:long
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.getSdkName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.getMillis():long
    }
    public getMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->millis:long
    }
    public getSdkName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->sdkName:java.lang.String
    }
    public hashCode():int {
        // registers=6, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->sdkName:java.lang.String
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->millis:long
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=35, instructions=15, tries=0
        // const-string: "SdkHeartBeatResult{sdkName="
        // const-string: ", millis="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->sdkName:java.lang.String
        // field-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult->millis:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
