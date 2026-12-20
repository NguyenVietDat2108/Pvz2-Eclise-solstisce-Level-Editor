package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzd$zzaf implements com.google.android.gms.games.request.Requests$LoadRequestsResult {
    private final com.google.android.gms.common.api.Status zzhl;
    private final android.os.Bundle zzig;

    <init>(com.google.android.gms.common.api.Status, android.os.Bundle):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzaf->zzhl:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.games.internal.zzd$zzaf->zzig:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public final getRequests(int):com.google.android.gms.games.request.GameRequestBuffer {
        // registers=4, insnsUnits=62, instructions=32, tries=0
        // const-string: "Unknown request type: "
        // const-string: "RequestType"
        // const-string: "UNKNOWN_TYPE"
        // const-string: "WISH"
        // const-string: "GIFT"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.data.DataHolder
        // type-ref: com.google.android.gms.games.request.GameRequestBuffer
        // field-ref: com.google.android.gms.games.internal.zzd$zzaf->zzig:android.os.Bundle
        // field-ref: com.google.android.gms.games.internal.zzd$zzaf->zzig:android.os.Bundle
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.games.internal.zzbe.e(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.games.request.GameRequestBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzaf->zzhl:com.google.android.gms.common.api.Status
    }
    public final release():void {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.internal.zzd$zzaf->zzig:android.os.Bundle
        // field-ref: com.google.android.gms.games.internal.zzd$zzaf->zzig:android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
    }
}
