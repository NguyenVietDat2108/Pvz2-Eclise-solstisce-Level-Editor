package com.facebook.ads.internal.androidx.support.v7.widget;
// from assets/audience_network.dex
public final class LinearLayoutManager$SavedState implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public int A00;
    public int A01;
    public boolean A02;

    public static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.49
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->CREATOR:android.os.Parcelable$Creator
        // invoke: com.facebook.ads.redexgen.X.49.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A01:int
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A00:int
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A02:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
    }
    public <init>(com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A01:int
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A01:int
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A00:int
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A00:int
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A02:boolean
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A02:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public final A00():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A01:int
    }
    public final A01():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A01:int
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A01:int
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A00:int
        // field-ref: com.facebook.ads.internal.androidx.support.v7.widget.LinearLayoutManager$SavedState->A02:boolean
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
