package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zabg implements com.google.android.gms.common.api.internal.BackgroundDetector$BackgroundStateChangeListener {
    final com.google.android.gms.common.api.internal.GoogleApiManager zaa;

    <init>(com.google.android.gms.common.api.internal.GoogleApiManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabg->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: java.lang.Object.<init>():void
    }
    public final onBackgroundStateChanged(boolean):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabg->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // field-ref: com.google.android.gms.common.api.internal.zabg->zaa:com.google.android.gms.common.api.internal.GoogleApiManager
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.zas(com.google.android.gms.common.api.internal.GoogleApiManager):android.os.Handler
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
}
