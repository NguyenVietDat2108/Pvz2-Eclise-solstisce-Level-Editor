package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class BooleanResult implements com.google.android.gms.common.api.Result {
    private final com.google.android.gms.common.api.Status zaa;
    private final boolean zab;

    public <init>(com.google.android.gms.common.api.Status, boolean):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "Status must not be null"
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.BooleanResult->zaa:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.BooleanResult->zab:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=33, instructions=20, tries=0
        // type-ref: com.google.android.gms.common.api.BooleanResult
        // type-ref: com.google.android.gms.common.api.BooleanResult
        // field-ref: com.google.android.gms.common.api.BooleanResult->zaa:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.BooleanResult->zaa:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.BooleanResult->zab:boolean
        // field-ref: com.google.android.gms.common.api.BooleanResult->zab:boolean
        // invoke: com.google.android.gms.common.api.Status.equals(java.lang.Object):boolean
    }
    public getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.BooleanResult->zaa:com.google.android.gms.common.api.Status
    }
    public getValue():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.BooleanResult->zab:boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.api.BooleanResult->zaa:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.BooleanResult->zab:boolean
        // invoke: com.google.android.gms.common.api.Status.hashCode():int
    }
}
