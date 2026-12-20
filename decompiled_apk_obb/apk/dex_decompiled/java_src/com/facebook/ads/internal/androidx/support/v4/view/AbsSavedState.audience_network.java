package com.facebook.ads.internal.androidx.support.v4.view;
// from assets/audience_network.dex
public abstract class AbsSavedState implements android.os.Parcelable {
    public static byte[] A01;
    public static final com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState A02;
    public static final android.os.Parcelable$Creator CREATOR;
    public final android.os.Parcelable A00;

    public static <clinit>():void {
        // registers=1, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState$1
        // type-ref: com.facebook.ads.redexgen.X.2h
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A02:com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState.A01():void
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState$1.<init>():void
        // invoke: com.facebook.ads.redexgen.X.2h.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A00:android.os.Parcelable
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.os.Parcel, java.lang.ClassLoader):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A00:android.os.Parcelable
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A02:com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(android.os.Parcelable):void {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A02:com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A00:android.os.Parcelable
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState.A00(int, int, int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=28, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A01:byte[]
    }
    public final A02():android.os.Parcelable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A00:android.os.Parcelable
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v4.view.AbsSavedState->A00:android.os.Parcelable
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
}
