package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Qe implements android.widget.MediaController$MediaPlayerControl {
    public static java.lang.String[] A01;
    public final com.facebook.ads.redexgen.X.I0 A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "T46fCpiGc88W2sm67KitVw29EyPc3"
        // const-string: "CnzVRlVQiaWVzZBS"
        // const-string: "ndpW2a6BPo0GfPTTlqn3VUL3zbZB353"
        // const-string: "6dBvfVqLyh6nhF4N5m"
        // const-string: "imXeYKfRY50epxOYIoCDJpdee5DGPOn9"
        // const-string: "a2YCts1Ck8i"
        // const-string: "mjIxnllGj7l0AybsaVU42LegCoMqgA9"
        // const-string: "OPSSIwvLFtyh4B3JmayX8W92hCUnvGiN"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Qe->A01:java.lang.String[]
    }
    public <init>(com.facebook.ads.redexgen.X.I0):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // invoke: java.lang.Object.<init>():void
    }
    public final canPause():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final canSeekBackward():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final canSeekForward():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getAudioSessionId():int {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // invoke: com.facebook.ads.redexgen.X.I0.A01(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.QZ
        // invoke: com.facebook.ads.redexgen.X.I0.A01(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.QZ
        // invoke: com.facebook.ads.redexgen.X.QZ.A04():int
    }
    public final getBufferPercentage():int {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // invoke: com.facebook.ads.redexgen.X.I0.A01(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.QZ
        // invoke: com.facebook.ads.redexgen.X.I0.A01(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.QZ
        // invoke: com.facebook.ads.redexgen.X.QZ.A05():int
    }
    public final getCurrentPosition():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // invoke: com.facebook.ads.redexgen.X.I0.getCurrentPosition():int
    }
    public final getDuration():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // invoke: com.facebook.ads.redexgen.X.I0.getDuration():int
    }
    public final isPlaying():boolean {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // invoke: com.facebook.ads.redexgen.X.I0.A01(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.QZ
        // invoke: com.facebook.ads.redexgen.X.I0.A01(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.QZ
        // invoke: com.facebook.ads.redexgen.X.QZ.A0J():boolean
    }
    public final pause():void {
        // registers=5, insnsUnits=49, instructions=26, tries=0
        // const-string: "BHfWGVDMvGTMo8ZI3A6S5KtrLH6Ee"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Qe->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.I0.A02(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.Qn
        // invoke: com.facebook.ads.redexgen.X.I0.A02(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.Qn
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.Qn.ABO():void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final seekTo(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // invoke: com.facebook.ads.redexgen.X.I0.seekTo(int):void
    }
    public final start():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // field-ref: com.facebook.ads.redexgen.X.Qe->A00:com.facebook.ads.redexgen.X.I0
        // invoke: com.facebook.ads.redexgen.X.I0.A02(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.Qn
        // invoke: com.facebook.ads.redexgen.X.I0.A02(com.facebook.ads.redexgen.X.I0):com.facebook.ads.redexgen.X.Qn
        // invoke: com.facebook.ads.redexgen.X.Qn.ABP():void
    }
}
