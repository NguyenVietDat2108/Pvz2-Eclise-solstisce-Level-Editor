package com.unity3d.services.ar.view;
// SourceFile: DisplayRotationHelper.java from classes2.dex
public class DisplayRotationHelper implements android.hardware.display.DisplayManager$DisplayListener {
    private final android.content.Context context;
    private final android.view.Display display;
    private boolean viewportChanged;
    private int viewportHeight;
    private int viewportWidth;

    <init>(android.content.Context):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.view.WindowManager
        // type-ref: android.view.WindowManager
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->context:android.content.Context
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->display:android.view.Display
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
    }
    public getRotation():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->display:android.view.Display
        // invoke: android.view.Display.getRotation():int
    }
    public onDisplayAdded(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onDisplayChanged(int):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->viewportChanged:boolean
    }
    public onDisplayRemoved(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    onPause():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.hardware.display.DisplayManager
        // type-ref: android.hardware.display.DisplayManager
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->context:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.hardware.display.DisplayManager.unregisterDisplayListener(android.hardware.display.DisplayManager$DisplayListener):void
    }
    onResume():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: android.hardware.display.DisplayManager
        // type-ref: android.hardware.display.DisplayManager
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->context:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.Class):java.lang.Object
        // invoke: android.hardware.display.DisplayManager.registerDisplayListener(android.hardware.display.DisplayManager$DisplayListener, android.os.Handler):void
    }
    onSurfaceChanged(int, int):void {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->viewportWidth:int
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->viewportHeight:int
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->viewportChanged:boolean
    }
    updateSessionIfNeeded(com.google.ar.core.Session):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->viewportChanged:boolean
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->display:android.view.Display
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->viewportWidth:int
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->viewportHeight:int
        // field-ref: com.unity3d.services.ar.view.DisplayRotationHelper->viewportChanged:boolean
        // invoke: android.view.Display.getRotation():int
        // invoke: com.google.ar.core.Session.setDisplayGeometry(int, int, int):void
    }
}
