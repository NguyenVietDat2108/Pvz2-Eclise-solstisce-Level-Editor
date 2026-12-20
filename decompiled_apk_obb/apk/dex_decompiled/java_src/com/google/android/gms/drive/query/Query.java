package com.google.android.gms.drive.query;
// from classes.dex
public class Query extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.util.List zzby;
    private final com.google.android.gms.drive.query.internal.zzr zzlm;
    private final java.lang.String zzln;
    private final com.google.android.gms.drive.query.SortOrder zzlo;
    final java.util.List zzlp;
    final boolean zzlq;
    final boolean zzlr;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.zzb
        // field-ref: com.google.android.gms.drive.query.Query->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.query.zzb.<init>():void
    }
    <init>(com.google.android.gms.drive.query.internal.zzr, java.lang.String, com.google.android.gms.drive.query.SortOrder, java.util.List, boolean, java.util.List, boolean):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.drive.query.Query->zzlm:com.google.android.gms.drive.query.internal.zzr
        // field-ref: com.google.android.gms.drive.query.Query->zzln:java.lang.String
        // field-ref: com.google.android.gms.drive.query.Query->zzlo:com.google.android.gms.drive.query.SortOrder
        // field-ref: com.google.android.gms.drive.query.Query->zzlp:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query->zzlq:boolean
        // field-ref: com.google.android.gms.drive.query.Query->zzby:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query->zzlr:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    private <init>(com.google.android.gms.drive.query.internal.zzr, java.lang.String, com.google.android.gms.drive.query.SortOrder, java.util.List, boolean, java.util.Set, boolean):void {
        // registers=16, insnsUnits=16, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.drive.query.Query.<init>(com.google.android.gms.drive.query.internal.zzr, java.lang.String, com.google.android.gms.drive.query.SortOrder, java.util.List, boolean, java.util.List, boolean):void
    }
    <init>(com.google.android.gms.drive.query.internal.zzr, java.lang.String, com.google.android.gms.drive.query.SortOrder, java.util.List, boolean, java.util.Set, boolean, com.google.android.gms.drive.query.zza):void {
        // registers=9, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.drive.query.Query.<init>(com.google.android.gms.drive.query.internal.zzr, java.lang.String, com.google.android.gms.drive.query.SortOrder, java.util.List, boolean, java.util.Set, boolean):void
    }
    public getFilter():com.google.android.gms.drive.query.Filter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.query.Query->zzlm:com.google.android.gms.drive.query.internal.zzr
    }
    public getPageToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.query.Query->zzln:java.lang.String
    }
    public getSortOrder():com.google.android.gms.drive.query.SortOrder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.query.Query->zzlo:com.google.android.gms.drive.query.SortOrder
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=32, instructions=19, tries=0
        // const-string: "Query[%s,%s,PageToken=%s,Spaces=%s]"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.drive.query.Query->zzlm:com.google.android.gms.drive.query.internal.zzr
        // field-ref: com.google.android.gms.drive.query.Query->zzlo:com.google.android.gms.drive.query.SortOrder
        // field-ref: com.google.android.gms.drive.query.Query->zzln:java.lang.String
        // field-ref: com.google.android.gms.drive.query.Query->zzby:java.util.List
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=52, instructions=26, tries=0
        // field-ref: com.google.android.gms.drive.query.Query->zzlm:com.google.android.gms.drive.query.internal.zzr
        // field-ref: com.google.android.gms.drive.query.Query->zzln:java.lang.String
        // field-ref: com.google.android.gms.drive.query.Query->zzlo:com.google.android.gms.drive.query.SortOrder
        // field-ref: com.google.android.gms.drive.query.Query->zzlp:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query->zzlq:boolean
        // field-ref: com.google.android.gms.drive.query.Query->zzby:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query->zzlr:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzbi():java.util.Set {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.drive.query.Query->zzby:java.util.List
        // field-ref: com.google.android.gms.drive.query.Query->zzby:java.util.List
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
}
