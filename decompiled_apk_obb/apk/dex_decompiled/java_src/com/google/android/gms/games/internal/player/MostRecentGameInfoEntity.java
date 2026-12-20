package com.google.android.gms.games.internal.player;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class MostRecentGameInfoEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.internal.player.zza {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zzlw;
    private final java.lang.String zzlx;
    private final long zzly;
    private final android.net.Uri zzlz;
    private final android.net.Uri zzma;
    private final android.net.Uri zzmb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.internal.player.zzc
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.internal.player.zzc.<init>():void
    }
    public <init>(com.google.android.gms.games.internal.player.zza):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlw:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlx:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzly:long
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlz:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzma:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzmb:android.net.Uri
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.internal.player.zza.zzdb():java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zza.zzdc():java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zza.zzdd():long
        // invoke: com.google.android.gms.games.internal.player.zza.zzde():android.net.Uri
        // invoke: com.google.android.gms.games.internal.player.zza.zzdf():android.net.Uri
        // invoke: com.google.android.gms.games.internal.player.zza.zzdg():android.net.Uri
    }
    <init>(java.lang.String, java.lang.String, long, android.net.Uri, android.net.Uri, android.net.Uri):void {
        // registers=8, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlw:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlx:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzly:long
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlz:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzma:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzmb:android.net.Uri
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    static zza(com.google.android.gms.games.internal.player.zza):int {
        // registers=4, insnsUnits=54, instructions=31, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.internal.player.zza.zzdb():java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zza.zzdc():java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zza.zzdd():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.internal.player.zza.zzde():android.net.Uri
        // invoke: com.google.android.gms.games.internal.player.zza.zzdf():android.net.Uri
        // invoke: com.google.android.gms.games.internal.player.zza.zzdg():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.internal.player.zza, java.lang.Object):boolean {
        // registers=7, insnsUnits=106, instructions=56, tries=0
        // type-ref: com.google.android.gms.games.internal.player.zza
        // type-ref: com.google.android.gms.games.internal.player.zza
        // invoke: com.google.android.gms.games.internal.player.zza.zzdb():java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zza.zzdb():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.player.zza.zzdc():java.lang.String
        // invoke: com.google.android.gms.games.internal.player.zza.zzdc():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.player.zza.zzdd():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.internal.player.zza.zzdd():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.player.zza.zzde():android.net.Uri
        // invoke: com.google.android.gms.games.internal.player.zza.zzde():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.player.zza.zzdf():android.net.Uri
        // invoke: com.google.android.gms.games.internal.player.zza.zzdf():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.player.zza.zzdg():android.net.Uri
        // invoke: com.google.android.gms.games.internal.player.zza.zzdg():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zzb(com.google.android.gms.games.internal.player.zza):java.lang.String {
        // registers=4, insnsUnits=73, instructions=37, tries=0
        // const-string: "GameId"
        // const-string: "GameName"
        // const-string: "ActivityTimestampMillis"
        // const-string: "GameIconUri"
        // const-string: "GameHiResUri"
        // const-string: "GameFeaturedUri"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.player.zza.zzdb():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.player.zza.zzdc():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.player.zza.zzdd():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.player.zza.zzde():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.player.zza.zzdf():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.player.zza.zzdg():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity.zza(com.google.android.gms.games.internal.player.zza, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity.zza(com.google.android.gms.games.internal.player.zza):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity.zzb(com.google.android.gms.games.internal.player.zza):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=8, insnsUnits=45, instructions=23, tries=0
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlw:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlx:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzly:long
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlz:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzma:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzmb:android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzdb():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlw:java.lang.String
    }
    public final zzdc():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlx:java.lang.String
    }
    public final zzdd():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzly:long
    }
    public final zzde():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzlz:android.net.Uri
    }
    public final zzdf():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzma:android.net.Uri
    }
    public final zzdg():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.MostRecentGameInfoEntity->zzmb:android.net.Uri
    }
}
