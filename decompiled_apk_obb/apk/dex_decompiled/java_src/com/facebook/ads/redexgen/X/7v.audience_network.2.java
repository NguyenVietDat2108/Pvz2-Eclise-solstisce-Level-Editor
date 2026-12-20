package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 7v extends com.facebook.ads.redexgen.X.LF {
    public static byte[] A01;
    public final com.facebook.ads.redexgen.X.7u A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.7v.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.7u):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7v->A00:com.facebook.ads.redexgen.X.7u
        // invoke: com.facebook.ads.redexgen.X.LF.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7v->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.7v->A01:byte[]
    }
    private final A02(com.facebook.ads.redexgen.X.Le):void {
        // registers=6, insnsUnits=77, instructions=39, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Q9
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.media.AudioManager
        // type-ref: android.media.AudioManager$OnAudioFocusChangeListener
        // field-ref: com.facebook.ads.redexgen.X.7v->A00:com.facebook.ads.redexgen.X.7u
        // field-ref: com.facebook.ads.redexgen.X.7v->A00:com.facebook.ads.redexgen.X.7u
        // field-ref: com.facebook.ads.redexgen.X.7v->A00:com.facebook.ads.redexgen.X.7u
        // field-ref: com.facebook.ads.redexgen.X.7v->A00:com.facebook.ads.redexgen.X.7u
        // field-ref: com.facebook.ads.redexgen.X.7v->A00:com.facebook.ads.redexgen.X.7u
        // invoke: com.facebook.ads.redexgen.X.7u.A03(com.facebook.ads.redexgen.X.7u):java.lang.ref.WeakReference
        // invoke: com.facebook.ads.redexgen.X.7u.A03(com.facebook.ads.redexgen.X.7u):java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Q9.<init>(com.facebook.ads.redexgen.X.7v):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.7u.A04(com.facebook.ads.redexgen.X.7u, java.lang.ref.WeakReference):java.lang.ref.WeakReference
        // invoke: com.facebook.ads.redexgen.X.7u.getContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.redexgen.X.7v.A00(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.7u.A03(com.facebook.ads.redexgen.X.7u):java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.media.AudioManager.requestAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener, int, int):int
    }
    public final A03(com.facebook.ads.redexgen.X.9a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Le
        // invoke: com.facebook.ads.redexgen.X.7v.A02(com.facebook.ads.redexgen.X.Le):void
    }
}
