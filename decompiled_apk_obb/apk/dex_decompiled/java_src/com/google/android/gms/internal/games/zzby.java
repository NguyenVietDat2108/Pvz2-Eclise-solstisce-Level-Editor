package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzby implements com.google.android.gms.games.request.Requests {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final acceptRequest(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.games.zzby.acceptRequests(com.google.android.gms.common.api.GoogleApiClient, java.util.List):com.google.android.gms.common.api.PendingResult
    }
    public final acceptRequests(com.google.android.gms.common.api.GoogleApiClient, java.util.List):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.internal.games.zzcb
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.games.zzcb.<init>(com.google.android.gms.internal.games.zzby, com.google.android.gms.common.api.GoogleApiClient, java.lang.String[]):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final dismissRequest(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.games.zzby.dismissRequests(com.google.android.gms.common.api.GoogleApiClient, java.util.List):com.google.android.gms.common.api.PendingResult
    }
    public final dismissRequests(com.google.android.gms.common.api.GoogleApiClient, java.util.List):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.internal.games.zzca
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.games.zzca.<init>(com.google.android.gms.internal.games.zzby, com.google.android.gms.common.api.GoogleApiClient, java.lang.String[]):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final getGameRequestsFromBundle(android.os.Bundle):java.util.ArrayList {
        // registers=6, insnsUnits=48, instructions=25, tries=0
        // const-string: "requests"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.request.GameRequest
        // type-ref: java.util.ArrayList
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
    }
    public final getGameRequestsFromInboxResponse(android.content.Intent):java.util.ArrayList {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.internal.games.zzby.getGameRequestsFromBundle(android.os.Bundle):java.util.ArrayList
    }
    public final getInboxIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbv():android.content.Intent
    }
    public final getMaxLifetimeDays(com.google.android.gms.common.api.GoogleApiClient):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbx():int
    }
    public final getMaxPayloadSize(com.google.android.gms.common.api.GoogleApiClient):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbw():int
    }
    public final getSendIntent(com.google.android.gms.common.api.GoogleApiClient, int, byte[], int, android.graphics.Bitmap, java.lang.String):android.content.Intent {
        // registers=13, insnsUnits=14, instructions=10, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zza(int, byte[], int, android.graphics.Bitmap, java.lang.String):android.content.Intent
    }
    public final loadRequests(com.google.android.gms.common.api.GoogleApiClient, int, int, int):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.games.zzcd
        // invoke: com.google.android.gms.internal.games.zzcd.<init>(com.google.android.gms.internal.games.zzby, com.google.android.gms.common.api.GoogleApiClient, int, int, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final registerRequestListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.request.OnRequestReceivedListener):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.common.api.GoogleApiClient.registerListener(java.lang.Object):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.internal.zzd.zzf(com.google.android.gms.common.api.internal.ListenerHolder):void
    }
    public final unregisterRequestListener(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbk():void
    }
}
