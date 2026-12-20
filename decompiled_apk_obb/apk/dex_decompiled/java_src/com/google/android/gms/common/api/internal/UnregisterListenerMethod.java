package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class UnregisterListenerMethod {
    private final com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey zaa;

    protected <init>(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.UnregisterListenerMethod->zaa:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: java.lang.Object.<init>():void
    }
    public getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.UnregisterListenerMethod->zaa:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
    }
    protected abstract unregisterListener(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
    }
}
