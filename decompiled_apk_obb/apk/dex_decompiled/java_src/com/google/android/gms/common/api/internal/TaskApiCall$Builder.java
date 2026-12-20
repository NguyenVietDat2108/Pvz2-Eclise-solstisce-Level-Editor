package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class TaskApiCall$Builder {
    private com.google.android.gms.common.api.internal.RemoteCall zaa;
    private boolean zab;
    private com.google.android.gms.common.Feature[] zac;
    private int zad;

    private <init>():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zab:boolean
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zad:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.common.api.internal.zacp):void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zab:boolean
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zad:int
        // invoke: java.lang.Object.<init>():void
    }
    static zaa(com.google.android.gms.common.api.internal.TaskApiCall$Builder):com.google.android.gms.common.api.internal.RemoteCall {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
    }
    public build():com.google.android.gms.common.api.internal.TaskApiCall {
        // registers=5, insnsUnits=24, instructions=13, tries=0
        // const-string: "execute parameter required"
        // type-ref: com.google.android.gms.common.api.internal.zacr
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zac:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zab:boolean
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zad:int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zacr.<init>(com.google.android.gms.common.api.internal.TaskApiCall$Builder, com.google.android.gms.common.Feature[], boolean, int):void
    }
    public execute(com.google.android.gms.common.util.BiConsumer):com.google.android.gms.common.api.internal.TaskApiCall$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.api.internal.zacq
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
        // invoke: com.google.android.gms.common.api.internal.zacq.<init>(com.google.android.gms.common.util.BiConsumer):void
    }
    public run(com.google.android.gms.common.api.internal.RemoteCall):com.google.android.gms.common.api.internal.TaskApiCall$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zaa:com.google.android.gms.common.api.internal.RemoteCall
    }
    public setAutoResolveMissingFeatures(boolean):com.google.android.gms.common.api.internal.TaskApiCall$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zab:boolean
    }
    public setFeatures(com.google.android.gms.common.Feature[]):com.google.android.gms.common.api.internal.TaskApiCall$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zac:com.google.android.gms.common.Feature[]
    }
    public setMethodKey(int):com.google.android.gms.common.api.internal.TaskApiCall$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder->zad:int
    }
}
