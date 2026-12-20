package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class SnapshotMetadataChange$Builder {
    private java.lang.String description;
    private java.lang.Long zzrt;
    private java.lang.Long zzru;
    private com.google.android.gms.common.data.BitmapTeleporter zzrv;
    private android.net.Uri zzrw;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final build():com.google.android.gms.games.snapshot.SnapshotMetadataChange {
        // registers=8, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->description:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrt:java.lang.Long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrv:com.google.android.gms.common.data.BitmapTeleporter
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrw:android.net.Uri
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzru:java.lang.Long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity.<init>(java.lang.String, java.lang.Long, com.google.android.gms.common.data.BitmapTeleporter, android.net.Uri, java.lang.Long):void
    }
    public final fromMetadata(com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder {
        // registers=8, insnsUnits=52, instructions=27, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->description:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrt:java.lang.Long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzru:java.lang.Long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrt:java.lang.Long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrt:java.lang.Long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrw:android.net.Uri
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrv:com.google.android.gms.common.data.BitmapTeleporter
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getPlayedTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getProgressValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageUri():android.net.Uri
    }
    public final setCoverImage(android.graphics.Bitmap):com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.data.BitmapTeleporter
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrv:com.google.android.gms.common.data.BitmapTeleporter
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrw:android.net.Uri
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.<init>(android.graphics.Bitmap):void
    }
    public final setDescription(java.lang.String):com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->description:java.lang.String
    }
    public final setPlayedTimeMillis(long):com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzrt:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public final setProgressValue(long):com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder->zzru:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
