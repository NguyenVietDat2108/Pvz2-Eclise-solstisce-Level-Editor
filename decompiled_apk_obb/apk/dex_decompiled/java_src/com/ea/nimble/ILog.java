package com.ea.nimble;
// SourceFile: ILog.java from classes.dex
public  abstract interface ILog {
    public abstract getLogFilePath():java.lang.String {
    }
    public abstract getThresholdLevel():int {
    }
    public abstract setLogCallback(com.ea.nimble.ILog$LogCallback):void {
    }
    public abstract setThresholdLevel(int):void {
    }
    public abstract writeWithSource(int, java.lang.Object, java.lang.String, java.lang.Object[]):void {
    }
    public abstract writeWithTitle(int, java.lang.String, java.lang.String, java.lang.Object[]):void {
    }
}
