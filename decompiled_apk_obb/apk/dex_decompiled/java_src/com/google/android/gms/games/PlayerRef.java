package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class PlayerRef extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.Player {
    private final com.google.android.gms.games.PlayerLevelInfo zzcf;
    private final com.google.android.gms.games.internal.player.zzd zzcz;
    private final com.google.android.gms.games.internal.player.zzb zzda;

    public <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerRef.<init>(com.google.android.gms.common.data.DataHolder, int, java.lang.String):void
    }
    public <init>(com.google.android.gms.common.data.DataHolder, int, java.lang.String):void {
        // registers=12, insnsUnits=123, instructions=66, tries=0
        // type-ref: com.google.android.gms.games.internal.player.zzd
        // type-ref: com.google.android.gms.games.internal.player.zzb
        // type-ref: com.google.android.gms.games.PlayerLevel
        // type-ref: com.google.android.gms.games.PlayerLevel
        // type-ref: com.google.android.gms.games.PlayerLevelInfo
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.PlayerRef->zzda:com.google.android.gms.games.internal.player.zzb
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzms:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzms:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmt:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmw:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmu:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmv:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmv:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmx:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzms:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmy:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerRef->zzcf:com.google.android.gms.games.PlayerLevelInfo
        // field-ref: com.google.android.gms.games.PlayerRef->zzcf:com.google.android.gms.games.PlayerLevelInfo
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.internal.player.zzd.<init>(java.lang.String):void
        // invoke: com.google.android.gms.games.internal.player.zzb.<init>(com.google.android.gms.common.data.DataHolder, int, com.google.android.gms.games.internal.player.zzd):void
        // invoke: com.google.android.gms.games.PlayerRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.PlayerRef.getInteger(java.lang.String):int
        // invoke: com.google.android.gms.games.PlayerRef.getInteger(java.lang.String):int
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.PlayerLevel.<init>(int, long, long):void
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.PlayerLevel.<init>(int, long, long):void
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
        // invoke: com.google.android.gms.games.PlayerLevelInfo.<init>(long, long, com.google.android.gms.games.PlayerLevel, com.google.android.gms.games.PlayerLevel):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.zza(com.google.android.gms.games.Player, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.games.PlayerEntity.<init>(com.google.android.gms.games.Player):void
    }
    public final getBannerImageLandscapeUri():android.net.Uri {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzni:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getBannerImageLandscapeUrl():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznj:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getString(java.lang.String):java.lang.String
    }
    public final getBannerImagePortraitUri():android.net.Uri {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznk:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getBannerImagePortraitUrl():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznl:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getString(java.lang.String):java.lang.String
    }
    public final getDisplayName():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmk:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getString(java.lang.String):java.lang.String
    }
    public final getDisplayName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmk:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getHiResImageUri():android.net.Uri {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmn:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getHiResImageUrl():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmo:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getString(java.lang.String):java.lang.String
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzml:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmm:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getString(java.lang.String):java.lang.String
    }
    public final getLastPlayedWithTimestamp():long {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmr:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmr:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmr:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.hasColumn(java.lang.String):boolean
        // invoke: com.google.android.gms.games.PlayerRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
    }
    public final getLevelInfo():com.google.android.gms.games.PlayerLevelInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcf:com.google.android.gms.games.PlayerLevelInfo
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->name:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getString(java.lang.String):java.lang.String
    }
    public final getPlayerId():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmj:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getString(java.lang.String):java.lang.String
    }
    public final getRetrievedTimestamp():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmp:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
    }
    public final getTitle():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzcd:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getString(java.lang.String):java.lang.String
    }
    public final getTitle(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzcd:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final hasHiResImage():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.games.PlayerRef.getHiResImageUri():android.net.Uri
    }
    public final hasIconImage():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.games.PlayerRef.getIconImageUri():android.net.Uri
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.zza(com.google.android.gms.games.Player):int
    }
    public final isMuted():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzno:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getBoolean(java.lang.String):boolean
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.PlayerEntity.zzb(com.google.android.gms.games.Player):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.Player
        // type-ref: com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.games.PlayerRef.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.PlayerEntity.writeToParcel(android.os.Parcel, int):void
    }
    public final zzh():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzci:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getString(java.lang.String):java.lang.String
    }
    public final zzi():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznh:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getBoolean(java.lang.String):boolean
    }
    public final zzj():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzmq:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getInteger(java.lang.String):int
    }
    public final zzk():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzna:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getBoolean(java.lang.String):boolean
    }
    public final zzl():com.google.android.gms.games.internal.player.zza {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznb:java.lang.String
        // field-ref: com.google.android.gms.games.PlayerRef->zzda:com.google.android.gms.games.internal.player.zzb
        // invoke: com.google.android.gms.games.PlayerRef.hasNull(java.lang.String):boolean
    }
    public final zzm():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznm:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getInteger(java.lang.String):int
    }
    public final zzn():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznn:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
    }
    public final zzo():long {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.google.android.gms.games.PlayerRef->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznp:java.lang.String
        // invoke: com.google.android.gms.games.PlayerRef.hasColumn(java.lang.String):boolean
        // invoke: com.google.android.gms.games.PlayerRef.hasNull(java.lang.String):boolean
        // invoke: com.google.android.gms.games.PlayerRef.getLong(java.lang.String):long
    }
}
