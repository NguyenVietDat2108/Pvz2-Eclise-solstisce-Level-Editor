package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zabv extends com.google.android.gms.internal.base.zap {
    final com.google.android.gms.common.api.internal.ListenerHolder zaa;

    public <init>(com.google.android.gms.common.api.internal.ListenerHolder, android.os.Looper):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zabv->zaa:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.base.zap.<init>(android.os.Looper):void
    }
    public final handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolder$Notifier
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.common.api.internal.zabv->zaa:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListenerInternal(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
}
