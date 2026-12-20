package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 2h implements android.os.Parcelable$ClassLoaderCreator {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.2h.A03():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private final A00(android.os.Parcel):com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.facebook.ads.redexgen.X.2h.A01(android.os.Parcel, java.lang.ClassLoader):com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState
    }
    private final A01(android.os.Parcel, java.lang.ClassLoader):com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A02:com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
        // invoke: com.facebook.ads.redexgen.X.2h.A02(int, int, int):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.2h->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=26, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.2h->A00:byte[]
    }
    private final A04(int):com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState[] {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState[]
    }
    public final createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.2h.A00(android.os.Parcel):com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState
    }
    public final createFromParcel(android.os.Parcel, java.lang.ClassLoader):java.lang.Object {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.2h.A01(android.os.Parcel, java.lang.ClassLoader):com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState
    }
    public final newArray(int):java.lang.Object[] {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.2h.A04(int):com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState[]
    }
}
