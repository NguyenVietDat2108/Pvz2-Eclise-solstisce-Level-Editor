package com.google.android.gms.games.appcontent;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class AppContentConditionEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.appcontent.zzg {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zzgf;
    private final java.lang.String zzgg;
    private final java.lang.String zzgh;
    private final android.os.Bundle zzgi;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzi
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.appcontent.zzi.<init>():void
    }
    <init>(java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgf:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgg:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgh:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgi:android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=69, instructions=37, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzg
        // type-ref: com.google.android.gms.games.appcontent.zzg
        // invoke: com.google.android.gms.games.appcontent.zzg.zzam():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzg.zzam():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzg.zzan():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzg.zzan():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzg.zzao():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzg.zzao():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzg.zzap():android.os.Bundle
        // invoke: com.google.android.gms.games.appcontent.zzg.zzap():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final hashCode():int {
        // registers=4, insnsUnits=36, instructions=21, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.appcontent.zzg.zzam():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzg.zzan():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzg.zzao():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzg.zzap():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // const-string: "DefaultValue"
        // const-string: "ExpectedValue"
        // const-string: "Predicate"
        // const-string: "PredicateParameters"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzg.zzam():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzg.zzan():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzg.zzao():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzg.zzap():android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgf:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgg:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgh:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgi:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzam():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgf:java.lang.String
    }
    public final zzan():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgg:java.lang.String
    }
    public final zzao():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgh:java.lang.String
    }
    public final zzap():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentConditionEntity->zzgi:android.os.Bundle
    }
}
