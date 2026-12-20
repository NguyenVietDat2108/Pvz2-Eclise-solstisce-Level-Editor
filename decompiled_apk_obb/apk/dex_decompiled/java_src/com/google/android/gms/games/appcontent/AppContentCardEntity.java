package com.google.android.gms.games.appcontent;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class AppContentCardEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.appcontent.zzd {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String description;
    private final android.os.Bundle extras;
    private final java.lang.String type;
    private final java.lang.String zzcd;
    private final java.util.ArrayList zzfp;
    private final java.lang.String zzfq;
    private final java.lang.String zzfr;
    private final java.util.ArrayList zzga;
    private final java.util.ArrayList zzgb;
    private final int zzgc;
    private final java.lang.String zzgd;
    private final int zzge;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzf
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.appcontent.zzf.<init>():void
    }
    <init>(java.util.ArrayList, java.util.ArrayList, java.util.ArrayList, java.lang.String, int, java.lang.String, android.os.Bundle, java.lang.String, java.lang.String, int, java.lang.String, java.lang.String):void {
        // registers=13, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzga:java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzgb:java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzfp:java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzfq:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzgc:int
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->extras:android.os.Bundle
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzfr:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzgd:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzge:int
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->type:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=197, instructions=101, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzd
        // type-ref: com.google.android.gms.games.appcontent.zzd
        // invoke: com.google.android.gms.games.appcontent.zzd.getActions():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzd.getActions():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.zzai():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzd.zzai():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.zzz():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzd.zzz():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.zzaa():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.zzaa():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.zzaj():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzd.zzaj():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.games.appcontent.zzd.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle, android.os.Bundle):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.getId():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.zzak():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.zzak():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.zzal():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzd.zzal():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzd.getType():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.getType():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getActions():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzga:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->description:java.lang.String
    }
    public final getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->extras:android.os.Bundle
    }
    public final getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzfr:java.lang.String
    }
    public final getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzcd:java.lang.String
    }
    public final getType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->type:java.lang.String
    }
    public final hashCode():int {
        // registers=4, insnsUnits=113, instructions=61, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.appcontent.zzd.getActions():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzd.zzai():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzd.zzz():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzd.zzaa():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.zzaj():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzd.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzd.getId():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.zzak():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzd.zzal():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzd.getType():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=137, instructions=69, tries=0
        // const-string: "Actions"
        // const-string: "Annotations"
        // const-string: "Conditions"
        // const-string: "ContentDescription"
        // const-string: "CurrentSteps"
        // const-string: "Description"
        // const-string: "Extras"
        // const-string: "Id"
        // const-string: "Subtitle"
        // const-string: "Title"
        // const-string: "TotalSteps"
        // const-string: "Type"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.getActions():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.zzai():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.zzz():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.zzaa():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.zzaj():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.zzak():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.zzal():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzd.getType():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=92, instructions=44, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzfq:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzgc:int
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->extras:android.os.Bundle
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzgd:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzge:int
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->type:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzfr:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.appcontent.AppContentCardEntity.getActions():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.games.appcontent.AppContentCardEntity.zzai():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.games.appcontent.AppContentCardEntity.zzz():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzaa():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzfq:java.lang.String
    }
    public final zzai():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzgb:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final zzaj():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzgc:int
    }
    public final zzak():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzgd:java.lang.String
    }
    public final zzal():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzge:int
    }
    public final zzz():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentCardEntity->zzfp:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
}
