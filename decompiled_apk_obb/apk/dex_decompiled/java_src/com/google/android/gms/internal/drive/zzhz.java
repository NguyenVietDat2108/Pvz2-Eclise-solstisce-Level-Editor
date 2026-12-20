package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzhz extends com.google.android.gms.drive.metadata.internal.zzl {
    public <init>(int):void {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // const-string: "inDriveSpace"
        // const-string: "isAppData"
        // const-string: "inGooglePhotosSpace"
        // const-string: "spaces"
        // type-ref: java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.android.gms.drive.metadata.internal.zzl.<init>(java.lang.String, java.util.Collection, java.util.Collection, int):void
    }
    protected final zzc(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.metadata.zzb.zzd(com.google.android.gms.common.data.DataHolder, int, int):java.util.Collection
    }
    protected final zzd(com.google.android.gms.common.data.DataHolder, int, int):java.util.Collection {
        // registers=6, insnsUnits=45, instructions=21, tries=0
        // const-string: "inDriveSpace"
        // const-string: "isAppData"
        // const-string: "inGooglePhotosSpace"
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.drive.DriveSpace->zzah:com.google.android.gms.drive.DriveSpace
        // field-ref: com.google.android.gms.drive.DriveSpace->zzai:com.google.android.gms.drive.DriveSpace
        // field-ref: com.google.android.gms.drive.DriveSpace->zzaj:com.google.android.gms.drive.DriveSpace
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.common.data.DataHolder.getBoolean(java.lang.String, int, int):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.DataHolder.getBoolean(java.lang.String, int, int):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.DataHolder.getBoolean(java.lang.String, int, int):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
