package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlayError.java from classes.dex
class GooglePlayError extends com.ea.nimble.Error {
    public static final java.lang.String ERROR_DOMAIN;
    private static final long serialVersionUID;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.Error.<init>():void
    }
    public <init>(com.ea.nimble.mtx.googleplay.GooglePlayError$Code, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "GooglePlayError"
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError$Code.intValue():int
        // invoke: com.ea.nimble.Error.<init>(java.lang.String, int, java.lang.String):void
    }
    public <init>(com.ea.nimble.mtx.googleplay.GooglePlayError$Code, java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // const-string: "GooglePlayError"
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayError$Code.intValue():int
        // invoke: com.ea.nimble.Error.<init>(java.lang.String, int, java.lang.String, java.lang.Throwable):void
    }
}
