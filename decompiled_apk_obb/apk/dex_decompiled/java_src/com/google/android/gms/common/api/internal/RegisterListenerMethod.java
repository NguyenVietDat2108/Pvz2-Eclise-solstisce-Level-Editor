package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class RegisterListenerMethod {
    private final com.google.android.gms.common.api.internal.ListenerHolder zaa;
    private final com.google.android.gms.common.Feature[] zab;
    private final boolean zac;
    private final int zad;

    protected <init>(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.<init>(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.Feature[], boolean, int):void
    }
    protected <init>(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.Feature[], boolean):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.<init>(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.Feature[], boolean, int):void
    }
    protected <init>(com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.Feature[], boolean, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegisterListenerMethod->zaa:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.common.api.internal.RegisterListenerMethod->zab:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.api.internal.RegisterListenerMethod->zac:boolean
        // field-ref: com.google.android.gms.common.api.internal.RegisterListenerMethod->zad:int
        // invoke: java.lang.Object.<init>():void
    }
    public clearListener():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegisterListenerMethod->zaa:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.clear():void
    }
    public getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegisterListenerMethod->zaa:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
    }
    public getRequiredFeatures():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegisterListenerMethod->zab:com.google.android.gms.common.Feature[]
    }
    protected abstract registerListener(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
    }
    public final zaa():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegisterListenerMethod->zac:boolean
    }
    public final zab():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.RegisterListenerMethod->zad:int
    }
}
