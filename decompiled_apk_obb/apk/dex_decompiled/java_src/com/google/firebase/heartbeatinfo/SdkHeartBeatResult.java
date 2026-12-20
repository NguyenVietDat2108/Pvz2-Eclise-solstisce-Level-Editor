package com.google.firebase.heartbeatinfo;
// SourceFile: SdkHeartBeatResult.java from classes2.dex
public abstract class SdkHeartBeatResult implements java.lang.Comparable {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.lang.String, long):com.google.firebase.heartbeatinfo.SdkHeartBeatResult {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult
        // invoke: com.google.firebase.heartbeatinfo.AutoValue_SdkHeartBeatResult.<init>(java.lang.String, long):void
    }
    public compareTo(com.google.firebase.heartbeatinfo.SdkHeartBeatResult):int {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.getMillis():long
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.getMillis():long
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.SdkHeartBeatResult
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.compareTo(com.google.firebase.heartbeatinfo.SdkHeartBeatResult):int
    }
    public abstract getMillis():long {
    }
    public abstract getSdkName():java.lang.String {
    }
}
