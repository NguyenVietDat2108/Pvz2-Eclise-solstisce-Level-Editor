package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class SnapshotsClient$DataOrConflict {
    private final java.lang.Object data;
    private final com.google.android.gms.games.SnapshotsClient$SnapshotConflict zzem;

    <init>(java.lang.Object, com.google.android.gms.games.SnapshotsClient$SnapshotConflict):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.SnapshotsClient$DataOrConflict->data:java.lang.Object
        // field-ref: com.google.android.gms.games.SnapshotsClient$DataOrConflict->zzem:com.google.android.gms.games.SnapshotsClient$SnapshotConflict
        // invoke: java.lang.Object.<init>():void
    }
    public getConflict():com.google.android.gms.games.SnapshotsClient$SnapshotConflict {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "getConflict called when there is no conflict."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.games.SnapshotsClient$DataOrConflict->zzem:com.google.android.gms.games.SnapshotsClient$SnapshotConflict
        // invoke: com.google.android.gms.games.SnapshotsClient$DataOrConflict.isConflict():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getData():java.lang.Object {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "getData called when there is a conflict."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.games.SnapshotsClient$DataOrConflict->data:java.lang.Object
        // invoke: com.google.android.gms.games.SnapshotsClient$DataOrConflict.isConflict():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public isConflict():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.SnapshotsClient$DataOrConflict->zzem:com.google.android.gms.games.SnapshotsClient$SnapshotConflict
    }
}
