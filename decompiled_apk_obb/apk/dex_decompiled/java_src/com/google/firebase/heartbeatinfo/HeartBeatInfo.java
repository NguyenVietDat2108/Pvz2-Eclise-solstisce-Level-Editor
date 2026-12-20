package com.google.firebase.heartbeatinfo;
// SourceFile: HeartBeatInfo.java from classes2.dex
public  abstract interface HeartBeatInfo {
    public abstract getAndClearStoredHeartBeatInfo():com.google.android.gms.tasks.Task {
    }
    public abstract getHeartBeatCode(java.lang.String):com.google.firebase.heartbeatinfo.HeartBeatInfo$HeartBeat {
    }
    public abstract storeHeartBeatInfo(java.lang.String):com.google.android.gms.tasks.Task {
    }
}
