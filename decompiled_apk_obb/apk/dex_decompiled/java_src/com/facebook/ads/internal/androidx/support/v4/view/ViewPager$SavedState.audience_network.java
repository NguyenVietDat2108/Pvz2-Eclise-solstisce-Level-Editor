package com.facebook.ads.internal.androidx.support.v4.view;
// from assets/audience_network.dex
public final class ViewPager$SavedState extends com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState {
    public static byte[] A03;
    public static java.lang.String[] A04;
    public static final android.os.Parcelable$Creator CREATOR;
    public int A00;
    public android.os.Parcelable A01;
    public java.lang.ClassLoader A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // const-string: "AuWUrmLwM7GJPOP8rAuSpECd"
        // const-string: "zFZ56n4eT6FX9g05wYbCu7I1KdVlhoN5"
        // const-string: "3SSlkU9NidmbZe3U4TW9jjT4o2WSslgz"
        // const-string: "APX54tRZsJmOx3lXT4kxzRZl5L0Cy1ng"
        // const-string: "WyhnJgw7sEVfHQ6PVTSepOeMPj7Mc4Ks"
        // const-string: "C9gBfAnfslWjb6MmPGJedCbgsvPnDQHc"
        // const-string: "ftNuqlGlWzKSfY1f2k31BPROKX0YPmxK"
        // const-string: "PuGcjbCEvSEVXUJBdaZJQ0xYiuJzE14G"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.3K
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A04:java.lang.String[]
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState.A02():void
        // invoke: com.facebook.ads.redexgen.X.3K.<init>():void
    }
    public <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A00:int
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A01:android.os.Parcelable
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A02:java.lang.ClassLoader
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState.<init>(android.os.Parcel, java.lang.ClassLoader):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(android.os.Parcelable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState.<init>(android.os.Parcelable):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=4, insnsUnits=62, instructions=22, tries=0
        // const-string: "6MXMF3gfP26OkwGb8wx6s6o6EzMLPjev"
        // const-string: "tN9YMGevxJBQbN1CuNoijuB9DRrwOltB"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A04:java.lang.String[]
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A04:java.lang.String[]
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A03:byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=63, instructions=30, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A00:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A00:int
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.ViewPager$SavedState->A01:android.os.Parcelable
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
