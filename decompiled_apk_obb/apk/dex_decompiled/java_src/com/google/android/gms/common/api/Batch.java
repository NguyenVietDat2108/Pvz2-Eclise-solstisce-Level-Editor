package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class Batch extends com.google.android.gms.common.api.internal.BasePendingResult {
    private int zae;
    private boolean zaf;
    private boolean zag;
    private final com.google.android.gms.common.api.PendingResult[] zah;
    private final java.lang.Object zai;

    <init>(java.util.List, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.common.api.zab):void {
        // registers=5, insnsUnits=66, instructions=32, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.common.api.PendingResult[]
        // type-ref: com.google.android.gms.common.api.PendingResult
        // type-ref: com.google.android.gms.common.api.zab
        // type-ref: com.google.android.gms.common.api.BatchResult
        // field-ref: com.google.android.gms.common.api.Batch->zai:java.lang.Object
        // field-ref: com.google.android.gms.common.api.Batch->zae:int
        // field-ref: com.google.android.gms.common.api.Batch->zah:com.google.android.gms.common.api.PendingResult[]
        // field-ref: com.google.android.gms.common.api.Batch->zah:com.google.android.gms.common.api.PendingResult[]
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.common.api.zab.<init>(com.google.android.gms.common.api.Batch):void
        // invoke: com.google.android.gms.common.api.PendingResult.addStatusListener(com.google.android.gms.common.api.PendingResult$StatusListener):void
        // invoke: com.google.android.gms.common.api.BatchResult.<init>(com.google.android.gms.common.api.Status, com.google.android.gms.common.api.PendingResult[]):void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
    }
    static zaa(com.google.android.gms.common.api.Batch):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Batch->zai:java.lang.Object
    }
    static zab(com.google.android.gms.common.api.Batch, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.Batch->zag:boolean
    }
    static zac(com.google.android.gms.common.api.Batch, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.api.Batch->zaf:boolean
    }
    static zad(com.google.android.gms.common.api.Batch):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.Batch->zae:int
        // field-ref: com.google.android.gms.common.api.Batch->zae:int
    }
    static zae(com.google.android.gms.common.api.Batch):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Batch->zae:int
    }
    static zaf(com.google.android.gms.common.api.Batch):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Batch->zag:boolean
    }
    static zag(com.google.android.gms.common.api.Batch):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.cancel():void
    }
    static zah(com.google.android.gms.common.api.Batch):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Batch->zaf:boolean
    }
    static zai(com.google.android.gms.common.api.Batch):com.google.android.gms.common.api.PendingResult[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Batch->zah:com.google.android.gms.common.api.PendingResult[]
    }
    public cancel():void {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.api.Batch->zah:com.google.android.gms.common.api.PendingResult[]
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.cancel():void
        // invoke: com.google.android.gms.common.api.PendingResult.cancel():void
    }
    public createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.BatchResult {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.api.BatchResult
        // field-ref: com.google.android.gms.common.api.Batch->zah:com.google.android.gms.common.api.PendingResult[]
        // invoke: com.google.android.gms.common.api.BatchResult.<init>(com.google.android.gms.common.api.Status, com.google.android.gms.common.api.PendingResult[]):void
    }
    public final createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.Batch.createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.BatchResult
    }
}
