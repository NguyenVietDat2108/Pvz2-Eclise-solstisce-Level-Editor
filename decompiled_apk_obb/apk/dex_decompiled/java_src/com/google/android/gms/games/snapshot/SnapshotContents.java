package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface SnapshotContents implements android.os.Parcelable {
    public abstract close():void {
    }
    public abstract getParcelFileDescriptor():android.os.ParcelFileDescriptor {
    }
    public abstract isClosed():boolean {
    }
    public abstract modifyBytes(int, byte[], int, int):boolean {
    }
    public abstract readFully():byte[] {
    }
    public abstract writeBytes(byte[]):boolean {
    }
    public abstract zzds():com.google.android.gms.drive.Contents {
    }
}
