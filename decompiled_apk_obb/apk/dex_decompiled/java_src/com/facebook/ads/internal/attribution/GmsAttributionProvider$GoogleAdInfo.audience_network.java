package com.facebook.ads.internal.attribution;
// from assets/audience_network.dex
public final class GmsAttributionProvider$GoogleAdInfo implements android.os.IInterface {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public android.os.IBinder A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: ""
        // const-string: "dlCQJjSx2v0yIAE7uR5"
        // const-string: "YVJONne7N3U8xm"
        // const-string: ""
        // const-string: "eKTK4BSI8P33PVYq98zfXeBzSnXDY"
        // const-string: ""
        // const-string: "Oc9p6kWmaRe51UGQv0AehnzsYEIJ"
        // const-string: "vamZVSY5oxMc9Fm9XA4FwhL"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo->A02:java.lang.String[]
        // invoke: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo.A01():void
    }
    public <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo->A00:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=60, instructions=34, tries=0
        // const-string: ""
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo->A01:byte[]
        // field-ref: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo->A02:java.lang.String[]
        // field-ref: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo->A02:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=48, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo->A01:byte[]
    }
    public final A02():java.lang.String {
        // registers=6, insnsUnits=60, instructions=31, tries=1
        // field-ref: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo->A00:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo.A00(int, int, int):java.lang.String
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo.A00(int, int, int):java.lang.String
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public final A03():boolean {
        // registers=7, insnsUnits=57, instructions=29, tries=1
        // field-ref: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo->A00:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo.A00(int, int, int):java.lang.String
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.readException():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
    public final asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.attribution.GmsAttributionProvider$GoogleAdInfo->A00:android.os.IBinder
    }
}
