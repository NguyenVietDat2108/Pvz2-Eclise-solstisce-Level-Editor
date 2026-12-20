package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 7y extends com.facebook.ads.redexgen.X.N0 {
    public static byte[] A01;
    public final com.facebook.ads.redexgen.X.7u A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.7y.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.7u):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7y->A00:com.facebook.ads.redexgen.X.7u
        // invoke: com.facebook.ads.redexgen.X.N0.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7y->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.7y->A01:byte[]
    }
    private final A02(com.facebook.ads.redexgen.X.86):void {
        // registers=6, insnsUnits=50, instructions=27, tries=0
        // type-ref: android.media.AudioManager
        // type-ref: android.media.AudioManager$OnAudioFocusChangeListener
        // field-ref: com.facebook.ads.redexgen.X.7y->A00:com.facebook.ads.redexgen.X.7u
        // field-ref: com.facebook.ads.redexgen.X.7y->A00:com.facebook.ads.redexgen.X.7u
        // field-ref: com.facebook.ads.redexgen.X.7y->A00:com.facebook.ads.redexgen.X.7u
        // invoke: com.facebook.ads.redexgen.X.7u.getContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.redexgen.X.7y.A00(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.7u.A03(com.facebook.ads.redexgen.X.7u):java.lang.ref.WeakReference
        // invoke: android.media.AudioManager.abandonAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener):int
        // invoke: com.facebook.ads.redexgen.X.7u.A03(com.facebook.ads.redexgen.X.7u):java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public final A03(com.facebook.ads.redexgen.X.9a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.86
        // invoke: com.facebook.ads.redexgen.X.7y.A02(com.facebook.ads.redexgen.X.86):void
    }
}
