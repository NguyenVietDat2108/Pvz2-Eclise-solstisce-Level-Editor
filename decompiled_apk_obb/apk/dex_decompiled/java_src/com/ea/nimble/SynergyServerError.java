package com.ea.nimble;
// SourceFile: SynergyServerError.java from classes.dex
public class SynergyServerError extends com.ea.nimble.Error {
    public static final java.lang.String ERROR_DOMAIN;
    private static final long serialVersionUID;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.Error.<init>():void
    }
    public <init>(int, java.lang.String):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // const-string: "SynergyServerError"
        // invoke: com.ea.nimble.Error.<init>(java.lang.String, int, java.lang.String, java.lang.Throwable):void
    }
    public <init>(int, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // const-string: "SynergyServerError"
        // invoke: com.ea.nimble.Error.<init>(java.lang.String, int, java.lang.String, java.lang.Throwable):void
    }
    public isError(int):boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: com.ea.nimble.SynergyServerError.getCode():int
    }
}
