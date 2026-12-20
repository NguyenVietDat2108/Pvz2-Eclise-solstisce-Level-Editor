package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zabc extends com.google.android.gms.internal.base.zap {
    final com.google.android.gms.common.api.internal.zabd zaa;

    <init>(com.google.android.gms.common.api.internal.zabd, android.os.Looper):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabc->zaa:com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
    }
    public final handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=50, instructions=25, tries=0
        // const-string: "Unknown message id: "
        // const-string: "GACStateManager"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: com.google.android.gms.common.api.internal.zabb
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zabc->zaa:com.google.android.gms.common.api.internal.zabd
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.api.internal.zabb.zab(com.google.android.gms.common.api.internal.zabd):void
    }
}
