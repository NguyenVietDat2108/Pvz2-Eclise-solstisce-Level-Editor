package com.google.android.gms.games.internal.player;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzb extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.internal.player.zza {
    private final com.google.android.gms.games.internal.player.zzd zzcz;

    public <init>(com.google.android.gms.common.data.DataHolder, int, com.google.android.gms.games.internal.player.zzd):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.internal.player.zzb->zzcz:com.google.android.gms.games.internal.player.zzd
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity.zza(com.google.android.gms.games.internal.player.zza, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity
        // invoke: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity.<init>(com.google.android.gms.games.internal.player.zza):void
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity.zza(com.google.android.gms.games.internal.player.zza):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity.zzb(com.google.android.gms.games.internal.player.zza):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.internal.player.zza
        // type-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity
        // invoke: com.google.android.gms.games.internal.player.zzb.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity.writeToParcel(android.os.Parcel, int):void
    }
    public final zzdb():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.internal.player.zzb->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznb:java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zzb.getString(java.lang.String):java.lang.String
    }
    public final zzdc():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.internal.player.zzb->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznc:java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zzb.getString(java.lang.String):java.lang.String
    }
    public final zzdd():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.internal.player.zzb->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznd:java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zzb.getLong(java.lang.String):long
    }
    public final zzde():android.net.Uri {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.internal.player.zzb->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzne:java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zzb.parseUri(java.lang.String):android.net.Uri
    }
    public final zzdf():android.net.Uri {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.internal.player.zzb->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zznf:java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zzb.parseUri(java.lang.String):android.net.Uri
    }
    public final zzdg():android.net.Uri {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.games.internal.player.zzb->zzcz:com.google.android.gms.games.internal.player.zzd
        // field-ref: com.google.android.gms.games.internal.player.zzd->zzng:java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zzb.parseUri(java.lang.String):android.net.Uri
    }
}
