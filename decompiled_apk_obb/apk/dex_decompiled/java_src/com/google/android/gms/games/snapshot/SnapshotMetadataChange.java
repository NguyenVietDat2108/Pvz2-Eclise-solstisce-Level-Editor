package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface SnapshotMetadataChange {
    public static final com.google.android.gms.games.snapshot.SnapshotMetadataChange EMPTY_CHANGE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange->EMPTY_CHANGE:com.google.android.gms.games.snapshot.SnapshotMetadataChange
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity.<init>():void
    }
    public abstract getCoverImage():android.graphics.Bitmap {
    }
    public abstract getDescription():java.lang.String {
    }
    public abstract getPlayedTimeMillis():java.lang.Long {
    }
    public abstract getProgressValue():java.lang.Long {
    }
    public abstract zzdt():com.google.android.gms.common.data.BitmapTeleporter {
    }
}
