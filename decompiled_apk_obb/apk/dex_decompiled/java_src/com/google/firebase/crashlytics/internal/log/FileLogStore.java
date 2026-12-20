package com.google.firebase.crashlytics.internal.log;
// SourceFile: FileLogStore.java from classes2.dex
abstract interface FileLogStore {
    public abstract closeLogFile():void {
    }
    public abstract deleteLogFile():void {
    }
    public abstract getLogAsBytes():byte[] {
    }
    public abstract getLogAsString():java.lang.String {
    }
    public abstract writeToLog(long, java.lang.String):void {
    }
}
