package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class zah extends com.google.android.gms.common.api.internal.zad {
    public final com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey zab;

    public <init>(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zah->zab:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.common.api.internal.zad.<init>(int, com.google.android.gms.tasks.TaskCompletionSource):void
    }
    public final zaa(com.google.android.gms.common.api.internal.zabl):com.google.android.gms.common.Feature[] {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacc
        // field-ref: com.google.android.gms.common.api.internal.zah->zab:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // field-ref: com.google.android.gms.common.api.internal.zacc->zaa:com.google.android.gms.common.api.internal.RegisterListenerMethod
        // invoke: com.google.android.gms.common.api.internal.zabl.zag():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.getRequiredFeatures():com.google.android.gms.common.Feature[]
    }
    public final zab(com.google.android.gms.common.api.internal.zabl):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacc
        // field-ref: com.google.android.gms.common.api.internal.zah->zab:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // field-ref: com.google.android.gms.common.api.internal.zacc->zaa:com.google.android.gms.common.api.internal.RegisterListenerMethod
        // invoke: com.google.android.gms.common.api.internal.zabl.zag():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.zaa():boolean
    }
    public final zae(com.google.android.gms.common.api.internal.zaaa, boolean):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final zag(com.google.android.gms.common.api.internal.zabl):void {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacc
        // field-ref: com.google.android.gms.common.api.internal.zah->zab:com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // field-ref: com.google.android.gms.common.api.internal.zacc->zab:com.google.android.gms.common.api.internal.UnregisterListenerMethod
        // field-ref: com.google.android.gms.common.api.internal.zah->zaa:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.common.api.internal.zacc->zaa:com.google.android.gms.common.api.internal.RegisterListenerMethod
        // field-ref: com.google.android.gms.common.api.internal.zah->zaa:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.internal.zabl.zag():java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.zabl.zaf():com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.common.api.internal.UnregisterListenerMethod.unregisterListener(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.clearListener():void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
    }
}
