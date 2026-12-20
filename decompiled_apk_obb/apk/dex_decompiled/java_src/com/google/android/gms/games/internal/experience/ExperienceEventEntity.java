package com.google.android.gms.games.internal.experience;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class ExperienceEventEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.internal.experience.ExperienceEvent {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int type;
    private final java.lang.String zzac;
    private final java.lang.String zzlo;
    private final com.google.android.gms.games.GameEntity zzlp;
    private final java.lang.String zzlq;
    private final java.lang.String zzlr;
    private final long zzls;
    private final long zzlt;
    private final long zzlu;
    private final int zzlv;
    private final android.net.Uri zzr;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.internal.experience.zza
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.internal.experience.zza.<init>():void
    }
    <init>(java.lang.String, com.google.android.gms.games.GameEntity, java.lang.String, java.lang.String, java.lang.String, android.net.Uri, long, long, long, int, int):void {
        // registers=15, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlo:java.lang.String
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlq:java.lang.String
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlr:java.lang.String
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzac:java.lang.String
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzls:long
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlt:long
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlu:long
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->type:int
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlv:int
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=207, instructions=106, tries=0
        // type-ref: com.google.android.gms.games.internal.experience.ExperienceEvent
        // type-ref: com.google.android.gms.games.internal.experience.ExperienceEvent
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcu():java.lang.String
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcu():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcv():java.lang.String
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcv():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcw():java.lang.String
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcw():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcx():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcx():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcy():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcy():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcz():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcz():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzda():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzda():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlp:com.google.android.gms.games.GameEntity
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzr:android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzac:java.lang.String
    }
    public final getType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->type:int
    }
    public final hashCode():int {
        // registers=4, insnsUnits=109, instructions=59, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcu():java.lang.String
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcv():java.lang.String
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcw():java.lang.String
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcx():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcy():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcz():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzda():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=139, instructions=70, tries=0
        // const-string: "ExperienceId"
        // const-string: "Game"
        // const-string: "DisplayTitle"
        // const-string: "DisplayDescription"
        // const-string: "IconImageUrl"
        // const-string: "IconImageUri"
        // const-string: "CreatedTimestamp"
        // const-string: "XpEarned"
        // const-string: "CurrentXp"
        // const-string: "Type"
        // const-string: "NewLevel"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcu():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcv():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcw():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getIconImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcx():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcy():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzcz():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.getType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEvent.zzda():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=81, instructions=39, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlo:java.lang.String
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlq:java.lang.String
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlr:java.lang.String
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzr:android.net.Uri
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzls:long
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlt:long
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlu:long
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->type:int
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlv:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.internal.experience.ExperienceEventEntity.getIconImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzcu():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlo:java.lang.String
    }
    public final zzcv():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlq:java.lang.String
    }
    public final zzcw():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlr:java.lang.String
    }
    public final zzcx():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzls:long
    }
    public final zzcy():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlt:long
    }
    public final zzcz():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlu:long
    }
    public final zzda():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.experience.ExperienceEventEntity->zzlv:int
    }
}
