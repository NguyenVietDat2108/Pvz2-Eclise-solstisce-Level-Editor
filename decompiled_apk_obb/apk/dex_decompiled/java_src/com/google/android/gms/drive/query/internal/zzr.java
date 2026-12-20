package com.google.android.gms.drive.query.internal;
// from classes.dex
public final class zzr extends com.google.android.gms.drive.query.internal.zza {
    public static final android.os.Parcelable$Creator CREATOR;
    private java.util.List zzls;
    private final com.google.android.gms.drive.query.internal.zzx zzlz;
    private final java.util.List zzmo;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzs
        // field-ref: com.google.android.gms.drive.query.internal.zzr->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.query.internal.zzs.<init>():void
    }
    public <init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.query.Filter, com.google.android.gms.drive.query.Filter[]):void {
        // registers=7, insnsUnits=61, instructions=29, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.drive.query.internal.FilterHolder
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.drive.query.internal.FilterHolder
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzlz:com.google.android.gms.drive.query.internal.zzx
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzmo:java.util.List
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzls:java.util.List
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzmo:java.util.List
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzls:java.util.List
        // invoke: com.google.android.gms.drive.query.internal.zza.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.drive.query.internal.FilterHolder.<init>(com.google.android.gms.drive.query.Filter):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.drive.query.internal.FilterHolder.<init>(com.google.android.gms.drive.query.Filter):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public <init>(com.google.android.gms.drive.query.internal.zzx, java.lang.Iterable):void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.drive.query.Filter
        // type-ref: com.google.android.gms.drive.query.internal.FilterHolder
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzlz:com.google.android.gms.drive.query.internal.zzx
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzls:java.util.List
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzmo:java.util.List
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzls:java.util.List
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzmo:java.util.List
        // invoke: com.google.android.gms.drive.query.internal.zza.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.drive.query.internal.FilterHolder.<init>(com.google.android.gms.drive.query.Filter):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    <init>(com.google.android.gms.drive.query.internal.zzx, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzlz:com.google.android.gms.drive.query.internal.zzx
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzmo:java.util.List
        // invoke: com.google.android.gms.drive.query.internal.zza.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzlz:com.google.android.gms.drive.query.internal.zzx
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzmo:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza(com.google.android.gms.drive.query.internal.zzj):java.lang.Object {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.drive.query.internal.FilterHolder
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzmo:java.util.List
        // field-ref: com.google.android.gms.drive.query.internal.zzr->zzlz:com.google.android.gms.drive.query.internal.zzx
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.FilterHolder.getFilter():com.google.android.gms.drive.query.Filter
        // invoke: com.google.android.gms.drive.query.Filter.zza(com.google.android.gms.drive.query.internal.zzj):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.drive.query.internal.zzj.zza(com.google.android.gms.drive.query.internal.zzx, java.util.List):java.lang.Object
    }
}
