package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public abstract class GamesDowngradeableSafeParcel extends com.google.android.gms.common.internal.DowngradeableSafeParcel {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.internal.DowngradeableSafeParcel.<init>():void
    }
    protected static zzb(java.lang.Integer):boolean {
        // registers=1, insnsUnits=13, instructions=8, tries=0
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.util.GmsVersion.isAtLeastFenacho(int):boolean
    }
    public prepareForClientVersion(int):boolean {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.zzb(java.lang.Integer):boolean
        // invoke: com.google.android.gms.games.internal.GamesDowngradeableSafeParcel.setShouldDowngrade(boolean):void
    }
}
