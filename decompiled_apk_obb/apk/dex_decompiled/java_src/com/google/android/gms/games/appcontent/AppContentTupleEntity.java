package com.google.android.gms.games.appcontent;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class AppContentTupleEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.appcontent.zzk {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String name;
    private final java.lang.String value;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzm
        // field-ref: com.google.android.gms.games.appcontent.AppContentTupleEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.appcontent.zzm.<init>():void
    }
    <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentTupleEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentTupleEntity->value:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=41, instructions=23, tries=0
        // type-ref: com.google.android.gms.games.appcontent.zzk
        // type-ref: com.google.android.gms.games.appcontent.zzk
        // invoke: com.google.android.gms.games.appcontent.zzk.getName():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzk.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.appcontent.zzk.getValue():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzk.getValue():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentTupleEntity->name:java.lang.String
    }
    public final getValue():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentTupleEntity->value:java.lang.String
    }
    public final hashCode():int {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.appcontent.zzk.getName():java.lang.String
        // invoke: com.google.android.gms.games.appcontent.zzk.getValue():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // const-string: "Name"
        // const-string: "Value"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzk.getName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.appcontent.zzk.getValue():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.games.appcontent.AppContentTupleEntity->name:java.lang.String
        // field-ref: com.google.android.gms.games.appcontent.AppContentTupleEntity->value:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
