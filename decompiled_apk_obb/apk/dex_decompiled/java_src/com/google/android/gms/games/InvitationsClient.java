package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class InvitationsClient extends com.google.android.gms.internal.games.zzs {
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzbi;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.zzaa
        // field-ref: com.google.android.gms.games.InvitationsClient->zzbi:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.zzaa.<init>():void
    }
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public getInvitationInboxIntent():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzx
        // invoke: com.google.android.gms.games.zzx.<init>(com.google.android.gms.games.InvitationsClient):void
        // invoke: com.google.android.gms.games.InvitationsClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public loadInvitations():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.games.InvitationsClient.loadInvitations(int):com.google.android.gms.tasks.Task
    }
    public loadInvitations(int):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Invitations:com.google.android.gms.games.multiplayer.Invitations
        // field-ref: com.google.android.gms.games.InvitationsClient->zzbi:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.InvitationsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.multiplayer.Invitations.loadInvitations(com.google.android.gms.common.api.GoogleApiClient, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public registerInvitationCallback(com.google.android.gms.games.multiplayer.InvitationCallback):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.InvitationCallback
        // type-ref: com.google.android.gms.games.zzz
        // type-ref: com.google.android.gms.games.zzy
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.google.android.gms.games.InvitationsClient.registerListener(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.games.zzz.<init>(com.google.android.gms.games.InvitationsClient, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.getListenerKey():com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.games.zzy.<init>(com.google.android.gms.games.InvitationsClient, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void
        // invoke: com.google.android.gms.games.InvitationsClient.doRegisterEventListener(com.google.android.gms.common.api.internal.RegisterListenerMethod, com.google.android.gms.common.api.internal.UnregisterListenerMethod):com.google.android.gms.tasks.Task
    }
    public unregisterInvitationCallback(com.google.android.gms.games.multiplayer.InvitationCallback):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.InvitationCallback
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.google.android.gms.common.api.internal.ListenerHolders.createListenerKey(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.games.InvitationsClient.doUnregisterEventListener(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):com.google.android.gms.tasks.Task
    }
}
