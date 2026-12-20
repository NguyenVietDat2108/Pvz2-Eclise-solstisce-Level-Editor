package com.google.firebase.heartbeatinfo;
// SourceFile: HeartBeatResult.java from classes2.dex
public abstract class HeartBeatResult {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.lang.String, long, com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat):com.google.firebase.heartbeatinfo.HeartBeatResult {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult
        // invoke: com.google.firebase.heartbeatinfo.AutoValue_HeartBeatResult.<init>(java.lang.String, long, com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat):void
    }
    public abstract getHeartBeat():com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat {
    }
    public abstract getMillis():long {
    }
    public abstract getSdkName():java.lang.String {
    }
}
