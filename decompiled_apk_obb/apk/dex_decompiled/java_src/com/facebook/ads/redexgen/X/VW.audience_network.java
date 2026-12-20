package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class VW extends com.facebook.ads.internal.exoplayer2.offline.DownloadAction$Deserializer {
    public <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.exoplayer2.offline.DownloadAction$Deserializer.<init>(java.lang.String, int):void
    }
    private final A00(int, java.io.DataInputStream):com.facebook.ads.redexgen.X.VV {
        // registers=8, insnsUnits=39, instructions=20, tries=0
        // type-ref: byte[]
        // type-ref: com.facebook.ads.redexgen.X.VV
        // invoke: java.io.DataInputStream.readUTF():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: java.io.DataInputStream.readBoolean():boolean
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.readFully(byte[]):void
        // invoke: java.io.DataInputStream.readBoolean():boolean
        // invoke: java.io.DataInputStream.readUTF():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.VV.<init>(android.net.Uri, boolean, byte[], java.lang.String):void
    }
    public final A01(int, java.io.DataInputStream):com.facebook.ads.internal.exoplayer2.offline.DownloadAction {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.VW.A00(int, java.io.DataInputStream):com.facebook.ads.redexgen.X.VV
    }
}
