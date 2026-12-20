package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public final class zzk {
    private java.lang.String zzji;

    private <init>(java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.drive.metadata.internal.zzk->zzji:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
    }
    public static zzg(java.lang.String):com.google.android.gms.drive.metadata.internal.zzk {
        // registers=2, insnsUnits=25, instructions=15, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.zzk
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.drive.metadata.internal.zzk.<init>(java.lang.String):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.zzk
        // field-ref: com.google.android.gms.drive.metadata.internal.zzk->zzji:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.zzk->zzji:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.zzk->zzji:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public final isFolder():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "application/vnd.google-apps.folder"
        // field-ref: com.google.android.gms.drive.metadata.internal.zzk->zzji:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.zzk->zzji:java.lang.String
    }
    public final zzbh():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "application/vnd.google-apps"
        // field-ref: com.google.android.gms.drive.metadata.internal.zzk->zzji:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
}
