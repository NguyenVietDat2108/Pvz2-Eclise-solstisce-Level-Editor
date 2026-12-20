package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class SnapshotsClient extends com.google.android.gms.internal.games.zzs {
    public static final int DISPLAY_LIMIT_NONE;
    public static final java.lang.String EXTRA_SNAPSHOT_METADATA;
    public static final java.lang.String EXTRA_SNAPSHOT_NEW;
    public static final int RESOLUTION_POLICY_HIGHEST_PROGRESS;
    public static final int RESOLUTION_POLICY_LAST_KNOWN_GOOD;
    public static final int RESOLUTION_POLICY_LONGEST_PLAYTIME;
    public static final int RESOLUTION_POLICY_MANUAL;
    public static final int RESOLUTION_POLICY_MOST_RECENTLY_MODIFIED;
    private static final com.google.android.gms.games.internal.zzbm zzdw;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzdx;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzdy;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzdz;
    private static final com.google.android.gms.games.internal.zzbo zzea;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzeb;
    private static final com.google.android.gms.common.internal.PendingResultUtil$ResultConverter zzec;

    static <clinit>():void {
        // registers=1, insnsUnits=50, instructions=22, tries=0
        // type-ref: com.google.android.gms.games.zzbx
        // type-ref: com.google.android.gms.games.zzca
        // type-ref: com.google.android.gms.games.zzbz
        // type-ref: com.google.android.gms.games.zzcc
        // type-ref: com.google.android.gms.games.zzcb
        // type-ref: com.google.android.gms.games.zzbu
        // type-ref: com.google.android.gms.games.zzbt
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzdw:com.google.android.gms.games.internal.zzbm
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzdx:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzdy:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzdz:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzea:com.google.android.gms.games.internal.zzbo
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzeb:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzec:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.zzbx.<init>():void
        // invoke: com.google.android.gms.games.zzca.<init>():void
        // invoke: com.google.android.gms.games.zzbz.<init>():void
        // invoke: com.google.android.gms.games.zzcc.<init>():void
        // invoke: com.google.android.gms.games.zzcb.<init>():void
        // invoke: com.google.android.gms.games.zzbu.<init>():void
        // invoke: com.google.android.gms.games.zzbt.<init>():void
    }
    <init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.app.Activity, com.google.android.gms.games.Games$GamesOptions):void
    }
    <init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.games.zzs.<init>(android.content.Context, com.google.android.gms.games.Games$GamesOptions):void
    }
    public static getSnapshotFromBundle(android.os.Bundle):com.google.android.gms.games.snapshot.SnapshotMetadata {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // invoke: com.google.android.gms.games.snapshot.Snapshots.getSnapshotFromBundle(android.os.Bundle):com.google.android.gms.games.snapshot.SnapshotMetadata
    }
    private static zzc(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzea:com.google.android.gms.games.internal.zzbo
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzeb:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzdz:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzdw:com.google.android.gms.games.internal.zzbm
        // invoke: com.google.android.gms.games.internal.zzbd.zza(com.google.android.gms.common.api.PendingResult, com.google.android.gms.games.internal.zzbo, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter, com.google.android.gms.games.internal.zzbm):com.google.android.gms.tasks.Task
    }
    public commitAndClose(com.google.android.gms.games.snapshot.Snapshot, com.google.android.gms.games.snapshot.SnapshotMetadataChange):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzdy:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.SnapshotsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.snapshot.Snapshots.commitAndClose(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.Snapshot, com.google.android.gms.games.snapshot.SnapshotMetadataChange):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public delete(com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzdx:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.SnapshotsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.snapshot.Snapshots.delete(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public discardAndClose(com.google.android.gms.games.snapshot.Snapshot):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzby
        // invoke: com.google.android.gms.games.zzby.<init>(com.google.android.gms.games.SnapshotsClient, com.google.android.gms.games.snapshot.Snapshot):void
        // invoke: com.google.android.gms.games.SnapshotsClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getMaxCoverImageSize():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzbw
        // invoke: com.google.android.gms.games.zzbw.<init>(com.google.android.gms.games.SnapshotsClient):void
        // invoke: com.google.android.gms.games.SnapshotsClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getMaxDataSize():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.zzbs
        // invoke: com.google.android.gms.games.zzbs.<init>(com.google.android.gms.games.SnapshotsClient):void
        // invoke: com.google.android.gms.games.SnapshotsClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public getSelectSnapshotIntent(java.lang.String, boolean, boolean, int):com.google.android.gms.tasks.Task {
        // registers=12, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.games.zzbv
        // invoke: com.google.android.gms.games.zzbv.<init>(com.google.android.gms.games.SnapshotsClient, java.lang.String, boolean, boolean, int):void
        // invoke: com.google.android.gms.games.SnapshotsClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public load(boolean):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // field-ref: com.google.android.gms.games.SnapshotsClient->zzec:com.google.android.gms.common.internal.PendingResultUtil$ResultConverter
        // invoke: com.google.android.gms.games.SnapshotsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.snapshot.Snapshots.load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.internal.zzbd.zzb(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public open(com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // invoke: com.google.android.gms.games.SnapshotsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.snapshot.Snapshots.open(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.SnapshotsClient.zzc(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public open(com.google.android.gms.games.snapshot.SnapshotMetadata, int):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // invoke: com.google.android.gms.games.SnapshotsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.snapshot.Snapshots.open(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.SnapshotsClient.zzc(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public open(java.lang.String, boolean):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // invoke: com.google.android.gms.games.SnapshotsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.snapshot.Snapshots.open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.SnapshotsClient.zzc(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public open(java.lang.String, boolean, int):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // invoke: com.google.android.gms.games.SnapshotsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.snapshot.Snapshots.open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.SnapshotsClient.zzc(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public resolveConflict(java.lang.String, com.google.android.gms.games.snapshot.Snapshot):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // invoke: com.google.android.gms.games.SnapshotsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.snapshot.Snapshots.resolveConflict(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, com.google.android.gms.games.snapshot.Snapshot):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.SnapshotsClient.zzc(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public resolveConflict(java.lang.String, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChange, com.google.android.gms.games.snapshot.SnapshotContents):com.google.android.gms.tasks.Task {
        // registers=11, insnsUnits=19, instructions=12, tries=0
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // invoke: com.google.android.gms.games.SnapshotsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.games.snapshot.Snapshots.resolveConflict(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChange, com.google.android.gms.games.snapshot.SnapshotContents):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.games.SnapshotsClient.zzc(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
}
