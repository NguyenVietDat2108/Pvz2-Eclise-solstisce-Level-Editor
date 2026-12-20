package com.ironsource.sdk.controller;
// from classes2.dex
final class w$9 extends android.os.CountDownTimer {
    private int a;
    private com.ironsource.sdk.controller.w b;

    <init>(com.ironsource.sdk.controller.w, long, long, int):void {
        // registers=7, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.controller.w$9->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$9->a:int
        // invoke: android.os.CountDownTimer.<init>(long, long):void
    }
    public final onFinish():void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // const-string: "Loading Controller Timer Finish"
        // const-string: "controller html - failed to load into web-view"
        // field-ref: com.ironsource.sdk.controller.w$9->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$9->a:int
        // field-ref: com.ironsource.sdk.controller.w$9->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$9->b:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.h(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.e
        // invoke: com.ironsource.sdk.controller.e.a(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(int):void
    }
    public final onTick(long):void {
        // registers=6, insnsUnits=24, instructions=11, tries=0
        // const-string: "Loading Controller Timer Tick "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$9->b:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
}
