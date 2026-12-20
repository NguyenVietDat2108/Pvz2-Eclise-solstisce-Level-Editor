package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class TaskApiCall {
    private final com.google.android.gms.common.Feature[] zaa;
    private final boolean zab;
    private final int zac;

    public <init>():void {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall->zaa:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall->zab:boolean
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall->zac:int
        // invoke: java.lang.Object.<init>():void
    }
    protected <init>(com.google.android.gms.common.Feature[], boolean, int):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall->zaa:com.google.android.gms.common.Feature[]
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall->zab:boolean
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall->zac:int
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.gms.common.api.internal.TaskApiCall$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.<init>(com.google.android.gms.common.api.internal.zacp):void
    }
    protected abstract doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
    }
    public shouldAutoResolveMissingFeatures():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall->zab:boolean
    }
    public final zaa():com.google.android.gms.common.Feature[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall->zaa:com.google.android.gms.common.Feature[]
    }
    public final zab():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.TaskApiCall->zac:int
    }
}
