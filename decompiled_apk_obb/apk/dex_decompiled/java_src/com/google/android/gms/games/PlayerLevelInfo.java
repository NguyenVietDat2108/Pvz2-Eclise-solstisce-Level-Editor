package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class PlayerLevelInfo extends com.google.android.gms.games.internal.zze {
    public static final android.os.Parcelable$Creator CREATOR;
    private final long zzcu;
    private final long zzcv;
    private final com.google.android.gms.games.PlayerLevel zzcw;
    private final com.google.android.gms.games.PlayerLevel zzcx;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.zzar
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.zzar.<init>():void
    }
    public <init>(long, long, com.google.android.gms.games.PlayerLevel, com.google.android.gms.games.PlayerLevel):void {
        // registers=10, insnsUnits=30, instructions=15, tries=0
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcu:long
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcv:long
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcw:com.google.android.gms.games.PlayerLevel
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcx:com.google.android.gms.games.PlayerLevel
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=70, instructions=38, tries=0
        // type-ref: com.google.android.gms.games.PlayerLevelInfo
        // type-ref: com.google.android.gms.games.PlayerLevelInfo
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcu:long
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcu:long
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcv:long
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcv:long
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcw:com.google.android.gms.games.PlayerLevel
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcw:com.google.android.gms.games.PlayerLevel
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcx:com.google.android.gms.games.PlayerLevel
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcx:com.google.android.gms.games.PlayerLevel
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final getCurrentLevel():com.google.android.gms.games.PlayerLevel {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcw:com.google.android.gms.games.PlayerLevel
    }
    public final getCurrentXpTotal():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcu:long
    }
    public final getLastLevelUpTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcv:long
    }
    public final getNextLevel():com.google.android.gms.games.PlayerLevel {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcx:com.google.android.gms.games.PlayerLevel
    }
    public final hashCode():int {
        // registers=4, insnsUnits=36, instructions=21, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcu:long
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcv:long
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcw:com.google.android.gms.games.PlayerLevel
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcx:com.google.android.gms.games.PlayerLevel
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isMaxLevel():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcw:com.google.android.gms.games.PlayerLevel
        // field-ref: com.google.android.gms.games.PlayerLevelInfo->zzcx:com.google.android.gms.games.PlayerLevel
        // invoke: com.google.android.gms.games.PlayerLevel.equals(java.lang.Object):boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=41, instructions=21, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.PlayerLevelInfo.getCurrentXpTotal():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.PlayerLevelInfo.getLastLevelUpTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.PlayerLevelInfo.getCurrentLevel():com.google.android.gms.games.PlayerLevel
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.PlayerLevelInfo.getNextLevel():com.google.android.gms.games.PlayerLevel
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
