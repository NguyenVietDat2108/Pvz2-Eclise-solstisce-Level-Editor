package com.ironsource.sdk.controller;
// from classes2.dex
final class g$1$1 extends android.os.CountDownTimer {
    final com.ironsource.sdk.controller.g$1 a;

    <init>(com.ironsource.sdk.controller.g$1, long, long):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.controller.g$1$1->a:com.ironsource.sdk.controller.g$1
        // invoke: android.os.CountDownTimer.<init>(long, long):void
    }
    public final onFinish():void {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // const-string: "Global Controller Timer Finish"
        // type-ref: com.ironsource.sdk.controller.g$1$1$1
        // field-ref: com.ironsource.sdk.controller.g$1$1->a:com.ironsource.sdk.controller.g$1
        // field-ref: com.ironsource.sdk.controller.g$1->a:com.ironsource.sdk.controller.g
        // field-ref: com.ironsource.sdk.controller.g$1$1->a:com.ironsource.sdk.controller.g$1
        // field-ref: com.ironsource.sdk.controller.g$1->a:com.ironsource.sdk.controller.g
        // invoke: com.ironsource.sdk.controller.g.a(com.ironsource.sdk.controller.g):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.g.b(com.ironsource.sdk.controller.g):void
        // invoke: com.ironsource.sdk.controller.g.h():android.os.Handler
        // invoke: com.ironsource.sdk.controller.g$1$1$1.<init>(com.ironsource.sdk.controller.g$1$1):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final onTick(long):void {
        // registers=6, insnsUnits=26, instructions=12, tries=0
        // const-string: "Global Controller Timer Tick "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.g$1$1->a:com.ironsource.sdk.controller.g$1
        // field-ref: com.ironsource.sdk.controller.g$1->a:com.ironsource.sdk.controller.g
        // invoke: com.ironsource.sdk.controller.g.a(com.ironsource.sdk.controller.g):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
}
