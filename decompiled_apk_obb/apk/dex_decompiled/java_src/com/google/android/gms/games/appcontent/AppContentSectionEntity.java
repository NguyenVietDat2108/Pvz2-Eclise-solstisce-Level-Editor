package com.google.android.gms.games.appcontent;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class AppContentSectionEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.appcontent.zzh {
    public static final android.os.Parcelable$Creator CREATOR;
    private final android.os.Bundle extras;
    private final java.lang.String type;
    private final java.lang.String zzcd;
    private final java.lang.String zzfq;
    private final java.lang.String zzfr;
    private final java.util.ArrayList zzga;
    private final java.util.ArrayList zzgb;
    private final java.lang.String zzgd;
    private final java.util.ArrayList zzgj;
    private final java.lang.String zzgk;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzj
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.appcontent.zzj.<init>():void
    }
    <init>(java.util.ArrayList, java.util.ArrayList, java.lang.String, android.os.Bundle, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.util.ArrayList):void {
        // registers=11, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzga:java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgb:java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgj:java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgk:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzfq:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->extras:android.os.Bundle
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzfr:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgd:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->type:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=153, instructions=79, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzh
        // type-ref: com.google.android.gms.games.appcontent.zzh
        // invoke: com.google.android.gms.games.appcontent.zzh.getActions():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzh.getActions():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzh.zzai():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzh.zzai():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzh.zzaq():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzh.zzaq():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzh.zzar():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.zzar():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzh.zzaa():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.zzaa():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzh.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.games.appcontent.zzh.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle, android.os.Bundle):boolean
        // invoke: com.google.android.gms.games.appcontent.zzh.getId():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzh.zzak():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.zzak():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzh.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzh.getType():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.getType():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getActions():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzga:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->extras:android.os.Bundle
    }
    public final getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzfr:java.lang.String
    }
    public final getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzcd:java.lang.String
    }
    public final getType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->type:java.lang.String
    }
    public final hashCode():int {
        // registers=4, insnsUnits=89, instructions=49, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.appcontent.zzh.getActions():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzh.zzai():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzh.zzaq():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zzh.zzar():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.zzaa():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzh.getId():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.zzak():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzh.getType():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=109, instructions=55, tries=0
        // const-string: "Actions"
        // const-string: "Annotations"
        // const-string: "Cards"
        // const-string: "CardType"
        // const-string: "ContentDescription"
        // const-string: "Extras"
        // const-string: "Id"
        // const-string: "Subtitle"
        // const-string: "Title"
        // const-string: "Type"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.getActions():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.zzai():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.zzaq():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.zzar():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.zzaa():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.zzak():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzh.getType():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=79, instructions=38, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzfq:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->extras:android.os.Bundle
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgd:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->type:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzfr:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgk:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.appcontent.AppContentSectionEntity.getActions():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.games.appcontent.AppContentSectionEntity.zzaq():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.appcontent.AppContentSectionEntity.zzai():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzaa():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzfq:java.lang.String
    }
    public final zzai():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgb:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final zzak():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgd:java.lang.String
    }
    public final zzaq():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgj:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public final zzar():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentSectionEntity->zzgk:java.lang.String
    }
}
