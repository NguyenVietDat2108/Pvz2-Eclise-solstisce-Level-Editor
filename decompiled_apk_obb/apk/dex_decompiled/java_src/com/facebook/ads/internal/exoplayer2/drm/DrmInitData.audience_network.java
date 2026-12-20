package com.facebook.ads.internal.exoplayer2.drm;
// from assets/audience_network.dex
public final class DrmInitData implements java.util.Comparator, android.os.Parcelable {
    public static java.lang.String[] A04;
    public static final android.os.Parcelable$Creator CREATOR;
    public int A00;
    public final int A01;
    public final java.lang.String A02;
    public final com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[] A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=54, instructions=31, tries=0
        // const-string: "8bdUvaky5WHdDfVtqwXLakhjtGg6hs0c"
        // const-string: "CSUdOCO5ftZIoIqJhT3Nbwo3RnwWTbkq"
        // const-string: "vzkDrAJxp6TV0asAVFNpHo5ff03W8L4C"
        // const-string: "3CPPKLCdNdSlf2uW7xM1UEZDCok6HZIU"
        // const-string: "mnhq363EVnPm6bnzgoRKNwVQQZg6aqu6"
        // const-string: "KD2Si0NJCJWXzNPR5NKnBolICvozfmpB"
        // const-string: "Z"
        // const-string: "WysYYCxVTVW1uXFpDxeWkwgjJbtDWfH7"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.CF
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A04:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.CF.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A03:com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A03:com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A01:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createTypedArray(android.os.Parcelable$Creator):java.lang.Object[]
    }
    public <init>(java.lang.String, boolean, com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A03:com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A01:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[].clone():java.lang.Object
        // invoke: java.util.Arrays.sort(java.lang.Object[], java.util.Comparator):void
    }
    public <init>(java.lang.String, com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData.<init>(java.lang.String, boolean, com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]):void
    }
    public <init>(java.util.List):void {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData.<init>(java.lang.String, boolean, com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]):void
    }
    public <init>(com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData.<init>(java.lang.String, com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]):void
    }
    private final A00(com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData, com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData):int {
        // registers=7, insnsUnits=79, instructions=44, tries=0
        // const-string: "UJNVxnyD05Ff97smdNbQ52dPpWZWnGWu"
        // const-string: "8h5dygAHbIm1cQj3dlT8FNkqjk3WwzL5"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.AG->A04:java.util.UUID
        // field-ref: com.facebook.ads.redexgen.X.AG->A04:java.util.UUID
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A04:java.lang.String[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A04:java.lang.String[]
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData.A00(com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData):java.util.UUID
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData.A00(com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData):java.util.UUID
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData.A00(com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData):java.util.UUID
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData.A00(com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData):java.util.UUID
        // invoke: java.util.UUID.compareTo(java.util.UUID):int
    }
    public final A01(int):com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A03:com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
    }
    public final A02(java.lang.String):com.facebook.ads.internal.exoplayer2.drm.DrmInitData {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A03:com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData.<init>(java.lang.String, boolean, com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]):void
    }
    public final compare(java.lang.Object, java.lang.Object):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData
        // invoke: com.facebook.ads.internal.exoplayer2.drm.DrmInitData.A00(com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData, com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData):int
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=43, instructions=25, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A03:com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A03:com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.Iy.A0g(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A03:com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A00:int
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A00:int
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
        // invoke: java.lang.String.hashCode():int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A02:java.lang.String
        // field-ref: com.facebook.ads.internal.exoplayer2.drm.DrmInitData->A03:com.facebook.ads.internal.exoplayer2.drm.DrmInitData$SchemeData[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeTypedArray(android.os.Parcelable[], int):void
    }
}
