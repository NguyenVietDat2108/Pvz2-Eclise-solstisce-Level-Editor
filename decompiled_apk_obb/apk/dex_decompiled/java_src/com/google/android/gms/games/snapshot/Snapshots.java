package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Snapshots {
    public static final int DISPLAY_LIMIT_NONE;
    public static final java.lang.String EXTRA_SNAPSHOT_METADATA;
    public static final java.lang.String EXTRA_SNAPSHOT_NEW;
    public static final int RESOLUTION_POLICY_HIGHEST_PROGRESS;
    public static final int RESOLUTION_POLICY_LAST_KNOWN_GOOD;
    public static final int RESOLUTION_POLICY_LONGEST_PLAYTIME;
    public static final int RESOLUTION_POLICY_MANUAL;
    public static final int RESOLUTION_POLICY_MOST_RECENTLY_MODIFIED;

    public abstract commitAndClose(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.Snapshot, com.google.android.gms.games.snapshot.SnapshotMetadataChange):com.google.android.gms.common.api.PendingResult {
    }
    public abstract delete(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.common.api.PendingResult {
    }
    public abstract discardAndClose(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.Snapshot):void {
    }
    public abstract getMaxCoverImageSize(com.google.android.gms.common.api.GoogleApiClient):int {
    }
    public abstract getMaxDataSize(com.google.android.gms.common.api.GoogleApiClient):int {
    }
    public abstract getSelectSnapshotIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, boolean, int):android.content.Intent {
    }
    public abstract getSnapshotFromBundle(android.os.Bundle):com.google.android.gms.games.snapshot.SnapshotMetadata {
    }
    public abstract load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract open(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.common.api.PendingResult {
    }
    public abstract open(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, int):com.google.android.gms.common.api.PendingResult {
    }
    public abstract resolveConflict(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, com.google.android.gms.games.snapshot.Snapshot):com.google.android.gms.common.api.PendingResult {
    }
    public abstract resolveConflict(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChange, com.google.android.gms.games.snapshot.SnapshotContents):com.google.android.gms.common.api.PendingResult {
    }
}
