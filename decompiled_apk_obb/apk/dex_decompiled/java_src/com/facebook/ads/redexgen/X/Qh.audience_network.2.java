package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Qh implements android.widget.MediaController$MediaPlayerControl {
    public static java.lang.String[] A01;
    public final com.facebook.ads.redexgen.X.Hx A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=28, tries=0
        // const-string: "hSLXxwS3ED2PXa4HWxT5O8AkoZWeLCaL"
        // const-string: "Gmogcdio2x0gXeHeLgUduGgoR45wUaaW"
        // const-string: "srtP07DjK9aYu1B8NyoR8EE0J7RhN7X5"
        // const-string: "MH7"
        // const-string: "NBYiw3cvWUp2yNoHdye4I6uBFIshebL3"
        // const-string: "osH0FOpWNHuyeeWL1EivPIw0cJCzEheb"
        // const-string: "y4KJdcSo65PTSQflVKQ3KiIVJaTfePYu"
        // const-string: "FLJEaU0xa"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Qh->A01:java.lang.String[]
    }
    public <init>(com.facebook.ads.redexgen.X.Hx):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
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
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // invoke: com.facebook.ads.redexgen.X.Hx.A00(com.facebook.ads.redexgen.X.Hx):android.media.MediaPlayer
        // invoke: com.facebook.ads.redexgen.X.Hx.A00(com.facebook.ads.redexgen.X.Hx):android.media.MediaPlayer
        // invoke: android.media.MediaPlayer.getAudioSessionId():int
    }
    public final getBufferPercentage():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getCurrentPosition():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // invoke: com.facebook.ads.redexgen.X.Hx.getCurrentPosition():int
    }
    public final getDuration():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // invoke: com.facebook.ads.redexgen.X.Hx.getDuration():int
    }
    public final isPlaying():boolean {
        // registers=5, insnsUnits=50, instructions=28, tries=0
        // const-string: "lkPRs4KbLtabABAzVL2ijXaoS745wM0q"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // field-ref: com.facebook.ads.redexgen.X.Qh->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Qh->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Hx.A00(com.facebook.ads.redexgen.X.Hx):android.media.MediaPlayer
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.Hx.A00(com.facebook.ads.redexgen.X.Hx):android.media.MediaPlayer
        // invoke: android.media.MediaPlayer.isPlaying():boolean
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final pause():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // invoke: com.facebook.ads.redexgen.X.Hx.A02(com.facebook.ads.redexgen.X.Hx):com.facebook.ads.redexgen.X.Qn
        // invoke: com.facebook.ads.redexgen.X.Hx.A02(com.facebook.ads.redexgen.X.Hx):com.facebook.ads.redexgen.X.Qn
        // invoke: com.facebook.ads.redexgen.X.Qn.ABO():void
    }
    public final seekTo(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // invoke: com.facebook.ads.redexgen.X.Hx.seekTo(int):void
    }
    public final start():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // field-ref: com.facebook.ads.redexgen.X.Qh->A00:com.facebook.ads.redexgen.X.Hx
        // invoke: com.facebook.ads.redexgen.X.Hx.A02(com.facebook.ads.redexgen.X.Hx):com.facebook.ads.redexgen.X.Qn
        // invoke: com.facebook.ads.redexgen.X.Hx.A02(com.facebook.ads.redexgen.X.Hx):com.facebook.ads.redexgen.X.Qn
        // invoke: com.facebook.ads.redexgen.X.Qn.ABP():void
    }
}
