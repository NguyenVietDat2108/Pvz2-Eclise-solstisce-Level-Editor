package com.google.android.gms.games.appcontent;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class AppContentActionEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.appcontent.zza {
    public static final android.os.Parcelable$Creator CREATOR;
    private final android.os.Bundle extras;
    private final java.lang.String type;
    private final java.util.ArrayList zzfp;
    private final java.lang.String zzfq;
    private final java.lang.String zzfr;
    private final com.google.android.gms.games.appcontent.AppContentAnnotationEntity zzfs;
    private final java.lang.String zzft;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzb
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.appcontent.zzb.<init>():void
    }
    <init>(java.util.ArrayList, java.lang.String, android.os.Bundle, java.lang.String, java.lang.String, com.google.android.gms.games.appcontent.AppContentAnnotationEntity, java.lang.String):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfs:com.google.android.gms.games.appcontent.AppContentAnnotationEntity
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfp:java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfq:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->extras:android.os.Bundle
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfr:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzft:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->type:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=111, instructions=58, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zza
        // type-ref: com.google.android.gms.games.appcontent.zza
        // invoke: com.google.android.gms.games.appcontent.zza.zzy():com.google.android.gms.games.appcontent.zzc
        // invoke: com.google.android.gms.games.appcontent.zza.zzy():com.google.android.gms.games.appcontent.zzc
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zza.zzz():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zza.zzz():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zza.zzaa():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zza.zzaa():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zza.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.games.appcontent.zza.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle, android.os.Bundle):boolean
        // invoke: com.google.android.gms.games.appcontent.zza.getId():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zza.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zza.zzab():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zza.zzab():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zza.getType():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zza.getType():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->extras:android.os.Bundle
    }
    public final getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfr:java.lang.String
    }
    public final getType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->type:java.lang.String
    }
    public final hashCode():int {
        // registers=4, insnsUnits=65, instructions=37, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.appcontent.zza.zzy():com.google.android.gms.games.appcontent.zzc
        // invoke: com.google.android.gms.games.appcontent.zza.zzz():java.util.List
        // invoke: com.google.android.gms.games.appcontent.zza.zzaa():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zza.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zza.getId():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zza.zzab():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zza.getType():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=79, instructions=40, tries=0
        // const-string: "Annotation"
        // const-string: "Conditions"
        // const-string: "ContentDescription"
        // const-string: "Extras"
        // const-string: "Id"
        // const-string: "OverflowText"
        // const-string: "Type"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zza.zzy():com.google.android.gms.games.appcontent.zzc
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zza.zzz():java.util.List
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zza.zzaa():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zza.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zza.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zza.zzab():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zza.getType():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=55, instructions=27, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfq:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->extras:android.os.Bundle
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->type:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfr:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfs:com.google.android.gms.games.appcontent.AppContentAnnotationEntity
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzft:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.appcontent.AppContentActionEntity.zzz():java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzaa():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfq:java.lang.String
    }
    public final zzab():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzft:java.lang.String
    }
    public final zzy():com.google.android.gms.games.appcontent.zzc {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfs:com.google.android.gms.games.appcontent.AppContentAnnotationEntity
    }
    public final zzz():java.util.List {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.games.appcontent.AppContentActionEntity->zzfp:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
}
