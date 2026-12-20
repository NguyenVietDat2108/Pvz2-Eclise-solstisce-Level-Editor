package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 7x extends com.facebook.ads.redexgen.X.ME {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public final com.facebook.ads.redexgen.X.7u A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "3T8L8cxvDKNdHoEU8ndZ6FAxHol6AQmj"
        // const-string: "T9d9jeRvA6TPkjlyE6ANkunwJ"
        // const-string: "ZZYtC1qzWr9Z64iPtzSxbZEtAt5IIjlM"
        // const-string: "LskUfs4Yi749bFjDIqQWoA2BC0G"
        // const-string: "rATJhvtsPzynSvx3"
        // const-string: "X5OC7Y9E"
        // const-string: "WElhmvPz"
        // const-string: "o0UdQ4xy8VrknzG9L7EyZnB"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7x->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.7x.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.7u):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7x->A00:com.facebook.ads.redexgen.X.7u
        // invoke: com.facebook.ads.redexgen.X.ME.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7x->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // const-string: "gxAB8m8awSLzC5VQ45NFPzppUrTsIZFp"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.7x->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7x->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7x->A01:byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private final A02(com.facebook.ads.redexgen.X.85):void {
        // registers=6, insnsUnits=81, instructions=44, tries=0
        // const-string: "auSH"
        // type-ref: android.media.AudioManager
        // type-ref: java.lang.RuntimeException
        // type-ref: android.media.AudioManager$OnAudioFocusChangeListener
        // field-ref: com.facebook.ads.redexgen.X.7x->A00:com.facebook.ads.redexgen.X.7u
        // field-ref: com.facebook.ads.redexgen.X.7x->A00:com.facebook.ads.redexgen.X.7u
        // field-ref: com.facebook.ads.redexgen.X.7x->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7x->A00:com.facebook.ads.redexgen.X.7u
        // field-ref: com.facebook.ads.redexgen.X.7x->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.7u.getContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.redexgen.X.7x.A00(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.7u.A03(com.facebook.ads.redexgen.X.7u):java.lang.ref.WeakReference
        // invoke: android.media.AudioManager.abandonAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.7u.A03(com.facebook.ads.redexgen.X.7u):java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public final A03(com.facebook.ads.redexgen.X.9a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.85
        // invoke: com.facebook.ads.redexgen.X.7x.A02(com.facebook.ads.redexgen.X.85):void
    }
}
