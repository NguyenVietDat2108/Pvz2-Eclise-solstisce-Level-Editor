package com.unity3d.services.ar.view;
// SourceFile: GLSurfaceView.java from classes2.dex
class GLSurfaceView$LogWriter extends java.io.Writer {
    private java.lang.StringBuilder mBuilder;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$LogWriter->mBuilder:java.lang.StringBuilder
        // invoke: java.io.Writer.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
    }
    private flushBuilder():void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "GLSurfaceView"
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$LogWriter->mBuilder:java.lang.StringBuilder
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$LogWriter->mBuilder:java.lang.StringBuilder
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$LogWriter->mBuilder:java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.delete(int, int):java.lang.StringBuilder
    }
    public close():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$LogWriter.flushBuilder():void
    }
    public flush():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$LogWriter.flushBuilder():void
    }
    public write(char[], int, int):void {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.unity3d.services.ar.view.GLSurfaceView$LogWriter->mBuilder:java.lang.StringBuilder
        // invoke: com.unity3d.services.ar.view.GLSurfaceView$LogWriter.flushBuilder():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
    }
}
