package com.google.android.gms.games.appcontent;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class AppContentAnnotationEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.appcontent.zzc {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String description;
    private final java.lang.String zzcd;
    private final java.lang.String zzfr;
    private final android.net.Uri zzfu;
    private final java.lang.String zzfv;
    private final java.lang.String zzfw;
    private final int zzfx;
    private final int zzfy;
    private final android.os.Bundle zzfz;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zze
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.appcontent.zze.<init>():void
    }
    <init>(java.lang.String, android.net.Uri, java.lang.String, java.lang.String, java.lang.String, java.lang.String, int, int, android.os.Bundle):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfr:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfw:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfx:int
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfu:android.net.Uri
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfy:int
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfv:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfz:android.os.Bundle
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzcd:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=155, instructions=80, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzc
        // type-ref: com.google.android.gms.games.appcontent.zzc
        // invoke: com.google.android.gms.games.appcontent.zzc.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzc.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzc.getId():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzc.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzc.zzac():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzc.zzac():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzc.zzad():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzc.zzad():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzc.zzae():android.net.Uri
        // invoke: com.google.android.gms.games.appcontent.zzc.zzae():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzc.zzaf():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzc.zzaf():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzc.zzag():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzc.zzag():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzc.zzah():android.os.Bundle
        // invoke: com.google.android.gms.games.appcontent.zzc.zzah():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle, android.os.Bundle):boolean
        // invoke: com.google.android.gms.games.appcontent.zzc.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzc.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->description:java.lang.String
    }
    public final getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfr:java.lang.String
    }
    public final getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzcd:java.lang.String
    }
    public final hashCode():int {
        // registers=4, insnsUnits=89, instructions=49, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.appcontent.zzc.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzc.getId():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzc.zzac():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzc.zzad():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzc.zzae():android.net.Uri
        // invoke: com.google.android.gms.games.appcontent.zzc.zzaf():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzc.zzag():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzc.zzah():android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zzb.zza(android.os.Bundle):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.appcontent.zzc.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=107, instructions=54, tries=0
        // const-string: "Description"
        // const-string: "Id"
        // const-string: "ImageDefaultId"
        // const-string: "ImageHeight"
        // const-string: "ImageUri"
        // const-string: "ImageWidth"
        // const-string: "LayoutSlot"
        // const-string: "Modifiers"
        // const-string: "Title"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzc.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzc.getId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzc.zzac():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzc.zzad():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzc.zzae():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzc.zzaf():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzc.zzag():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzc.zzah():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzc.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=66, instructions=32, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfu:android.net.Uri
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfr:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfv:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfw:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfx:int
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfy:int
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfz:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzac():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfw:java.lang.String
    }
    public final zzad():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfx:int
    }
    public final zzae():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfu:android.net.Uri
    }
    public final zzaf():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfy:int
    }
    public final zzag():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfv:java.lang.String
    }
    public final zzah():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentAnnotationEntity->zzfz:android.os.Bundle
    }
}
