package com.unity3d.scar.adapter.common;
// SourceFile: Utils.java from classes2.dex
public class Utils {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static runOnUiThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: com.unity3d.scar.adapter.common.Utils.runOnUiThread(java.lang.Runnable, long):void
    }
    public static runOnUiThread(java.lang.Runnable, long):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
}
