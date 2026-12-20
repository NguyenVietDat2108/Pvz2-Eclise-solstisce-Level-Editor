package com.google.android.gms.games.internal.player;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class ProfileSettingsEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.Players$zza {
    public static final android.os.Parcelable$Creator CREATOR;
    private final boolean zzcg;
    private final java.lang.String zzci;
    private final com.google.android.gms.common.api.Status zzhl;
    private final boolean zzmc;
    private final boolean zzmd;
    private final com.google.android.gms.games.internal.player.StockProfileImageEntity zzme;
    private final boolean zzmf;
    private final boolean zzmg;
    private final int zzmh;
    private final boolean zzmi;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.internal.player.zze
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.internal.player.zze.<init>():void
    }
    <init>(com.google.android.gms.common.api.Status, java.lang.String, boolean, boolean, boolean, com.google.android.gms.games.internal.player.StockProfileImageEntity, boolean, boolean, int, boolean):void {
        // registers=11, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzhl:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzci:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmc:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzcg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmd:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzme:com.google.android.gms.games.internal.player.StockProfileImageEntity
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmf:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmh:int
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmi:boolean
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=166, instructions=86, tries=0
        // type-ref: com.google.android.gms.games.Players$zza
        // type-ref: com.google.android.gms.games.Players$zza
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzci:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmc:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzcg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmd:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzhl:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzme:com.google.android.gms.games.internal.player.StockProfileImageEntity
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmf:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmh:int
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmi:boolean
        // invoke: com.google.android.gms.games.Players$zza.zzh():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Players$zza.zzr():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Players$zza.zzk():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Players$zza.zzp():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Players$zza.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Players$zza.zzq():com.google.android.gms.games.internal.player.StockProfileImage
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Players$zza.zzs():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.Players$zza.zzt():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.Players$zza.zzv():int
        // invoke: com.google.android.gms.games.Players$zza.zzu():boolean
    }
    public getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzhl:com.google.android.gms.common.api.Status
    }
    public hashCode():int {
        // registers=4, insnsUnits=89, instructions=49, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzci:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmc:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzcg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmd:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzhl:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzme:com.google.android.gms.games.internal.player.StockProfileImageEntity
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmf:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmh:int
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmi:boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=117, instructions=59, tries=0
        // const-string: "GamerTag"
        // const-string: "IsGamerTagExplicitlySet"
        // const-string: "IsProfileVisible"
        // const-string: "IsVisibilityExplicitlySet"
        // const-string: "Status"
        // const-string: "StockProfileImage"
        // const-string: "IsProfileDiscoverable"
        // const-string: "AutoSignIn"
        // const-string: "httpErrorCode"
        // const-string: "IsSettingsChangesProhibited"
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzci:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmc:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzcg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmd:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzhl:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzme:com.google.android.gms.games.internal.player.StockProfileImageEntity
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmf:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmh:int
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmi:boolean
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=74, instructions=36, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzci:java.lang.String
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmc:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzcg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmd:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzme:com.google.android.gms.games.internal.player.StockProfileImageEntity
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmf:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmg:boolean
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmh:int
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmi:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.internal.player.ProfileSettingsEntity.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzh():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzci:java.lang.String
    }
    public final zzk():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzcg:boolean
    }
    public final zzp():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmd:boolean
    }
    public final zzq():com.google.android.gms.games.internal.player.StockProfileImage {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzme:com.google.android.gms.games.internal.player.StockProfileImageEntity
    }
    public final zzr():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmc:boolean
    }
    public final zzs():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmf:boolean
    }
    public final zzt():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmg:boolean
    }
    public final zzu():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmi:boolean
    }
    public final zzv():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.player.ProfileSettingsEntity->zzmh:int
    }
}
