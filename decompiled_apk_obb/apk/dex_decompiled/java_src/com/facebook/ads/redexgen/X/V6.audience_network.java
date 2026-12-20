package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class V6 implements com.facebook.ads.redexgen.X.GY {
    public static byte[] A04;
    public final int A00;
    public final java.util.List A01;
    public final long[] A02;
    public final long[] A03;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.V6.A01():void
    }
    public <init>(java.util.List):void {
        // registers=9, insnsUnits=64, instructions=33, tries=0
        // type-ref: long[]
        // type-ref: com.facebook.ads.redexgen.X.V7
        // field-ref: com.facebook.ads.redexgen.X.V6->A01:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.V6->A00:int
        // field-ref: com.facebook.ads.redexgen.X.V6->A00:int
        // field-ref: com.facebook.ads.redexgen.X.V6->A02:long[]
        // field-ref: com.facebook.ads.redexgen.X.V6->A00:int
        // field-ref: com.facebook.ads.redexgen.X.V6->A02:long[]
        // field-ref: com.facebook.ads.redexgen.X.V7->A01:long
        // field-ref: com.facebook.ads.redexgen.X.V6->A02:long[]
        // field-ref: com.facebook.ads.redexgen.X.V7->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V6->A02:long[]
        // field-ref: com.facebook.ads.redexgen.X.V6->A03:long[]
        // field-ref: com.facebook.ads.redexgen.X.V6->A03:long[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Arrays.copyOf(long[], int):long[]
        // invoke: java.util.Arrays.sort(long[]):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.V6->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=15, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.V6->A04:byte[]
    }
    public final A6A(long):java.util.List {
        // registers=11, insnsUnits=124, instructions=65, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.V7
        // type-ref: android.text.SpannableStringBuilder
        // type-ref: com.facebook.ads.redexgen.X.V7
        // field-ref: com.facebook.ads.redexgen.X.V6->A00:int
        // field-ref: com.facebook.ads.redexgen.X.V6->A02:long[]
        // field-ref: com.facebook.ads.redexgen.X.V6->A01:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.GX->A0C:java.lang.CharSequence
        // field-ref: com.facebook.ads.redexgen.X.GX->A0C:java.lang.CharSequence
        // field-ref: com.facebook.ads.redexgen.X.GX->A0C:java.lang.CharSequence
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.V7.A00():boolean
        // invoke: com.facebook.ads.redexgen.X.V6.A00(int, int, int):java.lang.String
        // invoke: android.text.SpannableStringBuilder.<init>():void
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.V7.<init>(java.lang.CharSequence):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public final A6a(int):long {
        // registers=4, insnsUnits=24, instructions=15, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V6->A03:long[]
        // field-ref: com.facebook.ads.redexgen.X.V6->A03:long[]
        // invoke: com.facebook.ads.redexgen.X.IJ.A03(boolean):void
        // invoke: com.facebook.ads.redexgen.X.IJ.A03(boolean):void
    }
    public final A6b():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V6->A03:long[]
    }
    public final A6z(long):int {
        // registers=5, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V6->A03:long[]
        // field-ref: com.facebook.ads.redexgen.X.V6->A03:long[]
        // invoke: com.facebook.ads.redexgen.X.Iy.A0A(long[], long, boolean, boolean):int
    }
}
