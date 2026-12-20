package com.vungle.warren.ui;
// SourceFile: JavascriptBridge.java from classes2.dex
public class JavascriptBridge {
    private com.vungle.warren.ui.JavascriptBridge$MraidHandler handler;

    public <init>(com.vungle.warren.ui.JavascriptBridge$MraidHandler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.JavascriptBridge->handler:com.vungle.warren.ui.JavascriptBridge$MraidHandler
        // invoke: java.lang.Object.<init>():void
    }
    public performAction(java.lang.String):void {
        // registers=4, insnsUnits=33, instructions=14, tries=0
        // const-string: "actionClicked("
        // const-string: ")"
        // const-string: "JavascriptBridge"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.JavascriptBridge->handler:com.vungle.warren.ui.JavascriptBridge$MraidHandler
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ui.JavascriptBridge$MraidHandler.onMraidAction(java.lang.String):void
    }
}
