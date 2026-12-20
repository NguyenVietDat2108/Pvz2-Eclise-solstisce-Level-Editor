package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Bf extends java.lang.Thread {
    public final android.media.AudioTrack A00;
    public final com.facebook.ads.redexgen.X.Wz A01;

    public <init>(com.facebook.ads.redexgen.X.Wz, android.media.AudioTrack):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Bf->A01:com.facebook.ads.redexgen.X.Wz
        // field-ref: com.facebook.ads.redexgen.X.Bf->A00:android.media.AudioTrack
        // invoke: java.lang.Thread.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=44, instructions=23, tries=2
        // field-ref: com.facebook.ads.redexgen.X.Bf->A00:android.media.AudioTrack
        // field-ref: com.facebook.ads.redexgen.X.Bf->A00:android.media.AudioTrack
        // field-ref: com.facebook.ads.redexgen.X.Bf->A01:com.facebook.ads.redexgen.X.Wz
        // field-ref: com.facebook.ads.redexgen.X.Bf->A01:com.facebook.ads.redexgen.X.Wz
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: android.media.AudioTrack.flush():void
        // invoke: android.media.AudioTrack.release():void
        // invoke: com.facebook.ads.redexgen.X.Wz.A0G(com.facebook.ads.redexgen.X.Wz):android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
        // invoke: com.facebook.ads.redexgen.X.Wz.A0G(com.facebook.ads.redexgen.X.Wz):android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
}
