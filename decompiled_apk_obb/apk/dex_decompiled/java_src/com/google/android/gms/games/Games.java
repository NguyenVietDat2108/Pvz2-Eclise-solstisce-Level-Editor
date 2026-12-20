package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class Games {
    public static final com.google.android.gms.common.api.Api API;
    public static final com.google.android.gms.games.achievement.Achievements Achievements;
    static final com.google.android.gms.common.api.Api$ClientKey CLIENT_KEY;
    public static final java.lang.String EXTRA_PLAYER_IDS;
    public static final java.lang.String EXTRA_STATUS;
    public static final com.google.android.gms.games.event.Events Events;
    public static final com.google.android.gms.games.GamesMetadata GamesMetadata;
    public static final com.google.android.gms.games.multiplayer.Invitations Invitations;
    public static final com.google.android.gms.games.leaderboard.Leaderboards Leaderboards;
    public static final com.google.android.gms.games.Notifications Notifications;
    public static final com.google.android.gms.games.Players Players;
    public static final com.google.android.gms.games.quest.Quests Quests;
    public static final com.google.android.gms.games.multiplayer.realtime.RealTimeMultiplayer RealTimeMultiplayer;
    public static final com.google.android.gms.games.request.Requests Requests;
    public static final com.google.android.gms.common.api.Scope SCOPE_GAMES;
    public static final com.google.android.gms.common.api.Scope SCOPE_GAMES_LITE;
    public static final com.google.android.gms.games.snapshot.Snapshots Snapshots;
    public static final com.google.android.gms.games.stats.Stats Stats;
    public static final com.google.android.gms.games.multiplayer.turnbased.TurnBasedMultiplayer TurnBasedMultiplayer;
    public static final com.google.android.gms.games.video.Videos Videos;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zzak;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zzal;
    public static final com.google.android.gms.common.api.Scope zzam;
    private static final com.google.android.gms.common.api.Api zzan;
    private static final com.google.android.gms.games.appcontent.zzl zzao;
    private static final com.google.android.gms.games.multiplayer.Multiplayer zzap;

    static <clinit>():void {
        // registers=5, insnsUnits=179, instructions=78, tries=0
        // const-string: "https://www.googleapis.com/auth/games"
        // const-string: "https://www.googleapis.com/auth/games_lite"
        // const-string: "Games.API"
        // const-string: "https://www.googleapis.com/auth/games.firstparty"
        // const-string: "Games.API_1P"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.games.zzi
        // type-ref: com.google.android.gms.games.zzk
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.internal.games.zzad
        // type-ref: com.google.android.gms.internal.games.zzf
        // type-ref: com.google.android.gms.internal.games.zzt
        // type-ref: com.google.android.gms.internal.games.zzv
        // type-ref: com.google.android.gms.internal.games.zzak
        // type-ref: com.google.android.gms.internal.games.zzag
        // type-ref: com.google.android.gms.internal.games.zzcy
        // type-ref: com.google.android.gms.internal.games.zzbz
        // type-ref: com.google.android.gms.internal.games.zzba
        // type-ref: com.google.android.gms.internal.games.zzbc
        // type-ref: com.google.android.gms.internal.games.zzbd
        // type-ref: com.google.android.gms.internal.games.zzbm
        // type-ref: com.google.android.gms.internal.games.zzby
        // type-ref: com.google.android.gms.internal.games.zzcg
        // type-ref: com.google.android.gms.internal.games.zzcu
        // type-ref: com.google.android.gms.internal.games.zzdx
        // field-ref: com.google.android.gms.games.Games->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.games.Games->zzak:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.games.Games->zzal:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.games.Games->SCOPE_GAMES:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.games.Games->SCOPE_GAMES_LITE:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.games.Games->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.games.Games->zzam:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.games.Games->zzan:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.games.Games->GamesMetadata:com.google.android.gms.games.GamesMetadata
        // field-ref: com.google.android.gms.games.Games->Achievements:com.google.android.gms.games.achievement.Achievements
        // field-ref: com.google.android.gms.games.Games->zzao:com.google.android.gms.games.appcontent.zzl
        // field-ref: com.google.android.gms.games.Games->Events:com.google.android.gms.games.event.Events
        // field-ref: com.google.android.gms.games.Games->Leaderboards:com.google.android.gms.games.leaderboard.Leaderboards
        // field-ref: com.google.android.gms.games.Games->Invitations:com.google.android.gms.games.multiplayer.Invitations
        // field-ref: com.google.android.gms.games.Games->TurnBasedMultiplayer:com.google.android.gms.games.multiplayer.turnbased.TurnBasedMultiplayer
        // field-ref: com.google.android.gms.games.Games->RealTimeMultiplayer:com.google.android.gms.games.multiplayer.realtime.RealTimeMultiplayer
        // field-ref: com.google.android.gms.games.Games->zzap:com.google.android.gms.games.multiplayer.Multiplayer
        // field-ref: com.google.android.gms.games.Games->Players:com.google.android.gms.games.Players
        // field-ref: com.google.android.gms.games.Games->Notifications:com.google.android.gms.games.Notifications
        // field-ref: com.google.android.gms.games.Games->Quests:com.google.android.gms.games.quest.Quests
        // field-ref: com.google.android.gms.games.Games->Requests:com.google.android.gms.games.request.Requests
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // field-ref: com.google.android.gms.games.Games->Stats:com.google.android.gms.games.stats.Stats
        // field-ref: com.google.android.gms.games.Games->Videos:com.google.android.gms.games.video.Videos
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.games.zzi.<init>():void
        // invoke: com.google.android.gms.games.zzk.<init>():void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
        // invoke: com.google.android.gms.internal.games.zzad.<init>():void
        // invoke: com.google.android.gms.internal.games.zzf.<init>():void
        // invoke: com.google.android.gms.internal.games.zzt.<init>():void
        // invoke: com.google.android.gms.internal.games.zzv.<init>():void
        // invoke: com.google.android.gms.internal.games.zzak.<init>():void
        // invoke: com.google.android.gms.internal.games.zzag.<init>():void
        // invoke: com.google.android.gms.internal.games.zzcy.<init>():void
        // invoke: com.google.android.gms.internal.games.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.games.zzba.<init>():void
        // invoke: com.google.android.gms.internal.games.zzbc.<init>():void
        // invoke: com.google.android.gms.internal.games.zzbd.<init>():void
        // invoke: com.google.android.gms.internal.games.zzbm.<init>():void
        // invoke: com.google.android.gms.internal.games.zzby.<init>():void
        // invoke: com.google.android.gms.internal.games.zzcg.<init>():void
        // invoke: com.google.android.gms.internal.games.zzcu.<init>():void
        // invoke: com.google.android.gms.internal.games.zzdx.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAchievementsClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.AchievementsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.AchievementsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.AchievementsClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getAchievementsClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.AchievementsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.AchievementsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.AchievementsClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getAppId(com.google.android.gms.common.api.GoogleApiClient):java.lang.String {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbs():java.lang.String
    }
    public static getCurrentAccountName(com.google.android.gms.common.api.GoogleApiClient):java.lang.String {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzav():java.lang.String
    }
    public static getEventsClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.EventsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.EventsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.EventsClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getEventsClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.EventsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.EventsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.EventsClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getGamesClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.GamesClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.GamesClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.GamesClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getGamesClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.GamesClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.GamesClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.GamesClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getGamesMetadataClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.GamesMetadataClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.GamesMetadataClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.GamesMetadataClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getGamesMetadataClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.GamesMetadataClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.GamesMetadataClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.GamesMetadataClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getGamesServerAuthCode(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "Please provide a valid serverClientId"
        // type-ref: com.google.android.gms.games.zzj
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.games.zzj.<init>(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public static getInvitationsClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.InvitationsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.InvitationsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.InvitationsClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getInvitationsClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.InvitationsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.InvitationsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.InvitationsClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getLeaderboardsClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.LeaderboardsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.LeaderboardsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.LeaderboardsClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getLeaderboardsClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.LeaderboardsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.LeaderboardsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.LeaderboardsClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getNotificationsClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.NotificationsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.NotificationsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.NotificationsClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getNotificationsClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.NotificationsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.NotificationsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.NotificationsClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getPlayerStatsClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.PlayerStatsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.PlayerStatsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.PlayerStatsClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getPlayerStatsClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.PlayerStatsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.PlayerStatsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.PlayerStatsClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getPlayersClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.PlayersClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.PlayersClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.PlayersClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getPlayersClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.PlayersClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.PlayersClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.PlayersClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getRealTimeMultiplayerClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.RealTimeMultiplayerClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.RealTimeMultiplayerClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getRealTimeMultiplayerClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.RealTimeMultiplayerClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.RealTimeMultiplayerClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.RealTimeMultiplayerClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getSdkVariant(com.google.android.gms.common.api.GoogleApiClient):int {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbq():int
    }
    public static getSettingsIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbo():android.content.Intent
    }
    public static getSnapshotsClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.SnapshotsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.SnapshotsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.SnapshotsClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getSnapshotsClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.SnapshotsClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.SnapshotsClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.SnapshotsClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getTurnBasedMultiplayerClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.TurnBasedMultiplayerClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.TurnBasedMultiplayerClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.TurnBasedMultiplayerClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getTurnBasedMultiplayerClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.TurnBasedMultiplayerClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.TurnBasedMultiplayerClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.TurnBasedMultiplayerClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getVideosClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.VideosClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.VideosClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.VideosClient.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getVideosClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.VideosClient {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "GoogleSignInAccount must not be null"
        // type-ref: com.google.android.gms.games.VideosClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions
        // invoke: com.google.android.gms.games.VideosClient.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static setGravityForPopups(com.google.android.gms.common.api.GoogleApiClient, int):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzk(int):void
    }
    public static setViewForPopups(com.google.android.gms.common.api.GoogleApiClient, android.view.View):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zza(android.view.View):void
    }
    public static signOut(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzl
        // invoke: com.google.android.gms.games.zzl.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    private static zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.games.Games$GamesOptions {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.games.Games$GamesOptions$Builder
        // field-ref: com.google.android.gms.games.Games$GamesOptions$Builder->zzbb:com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.games.Games$GamesOptions$Builder.<init>(com.google.android.gms.games.Games$GamesOptions, com.google.android.gms.games.zzi):void
        // invoke: com.google.android.gms.games.Games$GamesOptions$Builder.setSdkVariant(int):com.google.android.gms.games.Games$GamesOptions$Builder
        // invoke: com.google.android.gms.games.Games$GamesOptions$Builder.build():com.google.android.gms.games.Games$GamesOptions
    }
    public static zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
    }
    public static zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // const-string: "GoogleApiClient parameter is required."
        // const-string: "GoogleApiClient must be connected."
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.games.Games.zzb(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd
    }
    public static zzb(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.games.internal.zzd {
        // registers=5, insnsUnits=41, instructions=22, tries=0
        // const-string: "GoogleApiClient is not configured to use the Games Api. Pass Games.API into GoogleApiClient.Builder#addApi() to use this feature."
        // const-string: "GoogleApiClient has an optional Games.API and is not connected to Games. Use GoogleApiClient.hasConnectedApi(Games.API) to guard this call."
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.games.internal.zzd
        // field-ref: com.google.android.gms.games.Games->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.games.Games->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // invoke: com.google.android.gms.common.api.GoogleApiClient.hasApi(com.google.android.gms.common.api.Api):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.hasConnectedApi(com.google.android.gms.common.api.Api):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
    }
}
