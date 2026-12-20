package com.vungle.warren.ui.view;
// SourceFile: FullAdWidget.java from classes2.dex
public class FullAdWidget$AudioContextWrapper extends android.content.ContextWrapper {
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.ContextWrapper.<init>(android.content.Context):void
    }
    public getSystemService(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "audio"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.ui.view.FullAdWidget$AudioContextWrapper.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.ContextWrapper.getSystemService(java.lang.String):java.lang.Object
    }
}
