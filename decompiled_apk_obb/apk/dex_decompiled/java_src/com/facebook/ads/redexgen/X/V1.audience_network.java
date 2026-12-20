package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class V1 implements com.facebook.ads.redexgen.X.He {
    public static byte[] A07;
    public static java.lang.String[] A08;
    public long A00;
    public android.content.res.AssetFileDescriptor A01;
    public android.net.Uri A02;
    public java.io.FileInputStream A03;
    public boolean A04;
    public final android.content.ContentResolver A05;
    public final com.facebook.ads.redexgen.X.Hz A06;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "XY5JZk6rXZ0NPH7SICFbrzLAUaQN4bdH"
        // const-string: "HnCNMjQ424yFS"
        // const-string: "kyBc0"
        // const-string: "GnRsDPDWJf0qkzwG5UAakx0LVXBsKD8t"
        // const-string: "8DLCIs9NQKYqN"
        // const-string: "T4UYq1MMo7qynT2Sse3Gz88uK5Ayy8ub"
        // const-string: "yyLccmqAJUyLoqB1F9xK1icYlgZtX35P"
        // const-string: "UgvPXgEXHuOjKzkqR3R9kUCYtrFgRRdg"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V1->A08:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.V1.A01():void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.Hz):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V1->A05:android.content.ContentResolver
        // field-ref: com.facebook.ads.redexgen.X.V1->A06:com.facebook.ads.redexgen.X.Hz
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.V1->A07:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=33, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.V1->A07:byte[]
    }
    public final A7j():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.V1->A02:android.net.Uri
    }
    public final ACt(com.facebook.ads.redexgen.X.Hi):long {
        // registers=10, insnsUnits=203, instructions=106, tries=3
        // const-string: "hKUpJ"
        // type-ref: java.io.FileInputStream
        // type-ref: java.lang.RuntimeException
        // type-ref: java.io.EOFException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileNotFoundException
        // type-ref: com.facebook.ads.redexgen.X.Ha
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.V1->A02:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.V1->A05:android.content.ContentResolver
        // field-ref: com.facebook.ads.redexgen.X.V1->A02:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V1->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.V1->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.V1->A06:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.V1->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A02:android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.V1.A00(int, int, int):java.lang.String
        // invoke: android.content.ContentResolver.openAssetFileDescriptor(android.net.Uri, java.lang.String):android.content.res.AssetFileDescriptor
        // invoke: android.content.res.AssetFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: android.content.res.AssetFileDescriptor.getStartOffset():long
        // invoke: java.io.FileInputStream.skip(long):long
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: android.content.res.AssetFileDescriptor.getLength():long
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.size():long
        // invoke: java.nio.channels.FileChannel.position():long
        // invoke: com.facebook.ads.redexgen.X.Hz.ACY(java.lang.Object, com.facebook.ads.redexgen.X.Hi):void
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.V1.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Ha.<init>(java.io.IOException):void
    }
    public final close():void {
        // registers=7, insnsUnits=185, instructions=99, tries=6
        // const-string: "49IvJFCSRSvhrewf7IAXf1OPFzRU50IL"
        // const-string: "4e2AtDz0XDbCK0xcLVm9895RacU2kPwa"
        // const-string: "kTWz6VteXXEhzWgbUko802OKji9Q57bF"
        // const-string: "6Ww6RN6r5MWdHFclCOICUvV4AoOZijgl"
        // type-ref: com.facebook.ads.redexgen.X.Ha
        // type-ref: com.facebook.ads.redexgen.X.Ha
        // type-ref: com.facebook.ads.redexgen.X.Ha
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.V1->A02:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.V1->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.V1->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.V1->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.V1->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.V1->A06:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.V1->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.V1->A06:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.V1->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.V1->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.V1->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V1->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V1->A06:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.V1->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V1->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V1->A01:android.content.res.AssetFileDescriptor
        // field-ref: com.facebook.ads.redexgen.X.V1->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.V1->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.V1->A06:com.facebook.ads.redexgen.X.Hz
        // invoke: java.io.FileInputStream.close():void
        // invoke: android.content.res.AssetFileDescriptor.close():void
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.Ha.<init>(java.io.IOException):void
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.Ha.<init>(java.io.IOException):void
        // invoke: android.content.res.AssetFileDescriptor.close():void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.Ha.<init>(java.io.IOException):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
    }
    public final read(byte[], int, int):int {
        // registers=12, insnsUnits=111, instructions=62, tries=1
        // const-string: "ibErvL6ImcJTe"
        // const-string: "i4reTFCBluewh"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.io.EOFException
        // type-ref: com.facebook.ads.redexgen.X.Ha
        // type-ref: com.facebook.ads.redexgen.X.Ha
        // field-ref: com.facebook.ads.redexgen.X.V1->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V1->A08:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.V1->A03:java.io.FileInputStream
        // field-ref: com.facebook.ads.redexgen.X.V1->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A00:long
        // field-ref: com.facebook.ads.redexgen.X.V1->A06:com.facebook.ads.redexgen.X.Hz
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.FileInputStream.read(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Ha.<init>(java.io.IOException):void
        // invoke: com.facebook.ads.redexgen.X.Hz.AAE(java.lang.Object, int):void
        // invoke: com.facebook.ads.redexgen.X.Ha.<init>(java.io.IOException):void
    }
}
