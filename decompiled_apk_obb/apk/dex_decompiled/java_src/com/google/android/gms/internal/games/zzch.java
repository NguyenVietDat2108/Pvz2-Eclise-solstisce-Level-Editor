package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
final class zzch implements com.google.android.gms.games.request.Requests$UpdateRequestsResult {
    private final com.google.android.gms.common.api.Status zzbd;

    <init>(com.google.android.gms.internal.games.zzce, com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.games.zzch->zzbd:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
    }
    public final getRequestIds():java.util.Set {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getRequestOutcome(java.lang.String):int {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "Unknown request ID "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.games.zzch->zzbd:com.google.android.gms.common.api.Status
    }
    public final release():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
