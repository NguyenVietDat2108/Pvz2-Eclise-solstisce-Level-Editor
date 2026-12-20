package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 7V {
    public static byte[] A02;
    public static java.lang.String[] A03;
    public static final java.lang.String A04;
    public static com.facebook.ads.redexgen.X.7V A05;
    public final com.facebook.ads.redexgen.X.Xn A00;
    public final java.util.Map A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "xEW9LSpkxtcMkiVkCjWXuTu5CJHPJiyq"
        // const-string: "tTP"
        // const-string: "A"
        // const-string: "dhAFlm3SiPB0s9864OvgcmZEVzRtwwmX"
        // const-string: "mnE9bSEHBlleLkXo6La2W5bpkmZqSUyN"
        // const-string: "0jwmHWkFqK"
        // const-string: "xBcWrb6s57BN1yke0uYkFqIHC7aAgPEb"
        // const-string: "dL0KwaEpZdlIbw3ka3MpOkzONR5qkJY2"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.7V
        // field-ref: com.facebook.ads.redexgen.X.7V->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7V->A04:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7V.A09():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.Xn):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.7V->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
    }
    private A00(java.lang.String, android.graphics.Bitmap):int {
        // registers=14, insnsUnits=232, instructions=109, tries=5
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: android.graphics.Bitmap$CompressFormat->PNG:android.graphics.Bitmap$CompressFormat
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.7V->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7V->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7V->A04:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7V.A0B(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A07(com.facebook.ads.redexgen.X.8U):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: android.graphics.Bitmap.compress(android.graphics.Bitmap$CompressFormat, int, java.io.OutputStream):boolean
        // invoke: java.io.ByteArrayOutputStream.size():int
        // invoke: com.facebook.ads.redexgen.X.JQ.A0D(android.content.Context):int
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.io.ByteArrayOutputStream.writeTo(java.io.OutputStream):void
        // invoke: java.io.FileOutputStream.flush():void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0B(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0B(java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.7V.A0B(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
    }
    private final A01(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, int, int, java.lang.String):android.graphics.Bitmap {
        // registers=17, insnsUnits=185, instructions=97, tries=1
        // const-string: "FHlvPh"
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.7W
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // field-ref: com.facebook.ads.redexgen.X.7V->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.7V->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7V->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7R->A07:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7R->A07:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7R->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7R->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.7X.A06(com.facebook.ads.redexgen.X.8U):boolean
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7W.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.7V.A07(com.facebook.ads.redexgen.X.8U):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.facebook.ads.redexgen.X.7X.A04(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7W, boolean):void
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.7V.A04(java.lang.String, int, int):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7V.A02(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, java.lang.String):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7X.A04(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7W, boolean):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0C(int, int):boolean
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7Y.A02(java.lang.String, int, int, com.facebook.ads.redexgen.X.8U):android.graphics.Bitmap
        // invoke: java.io.File.getCanonicalPath():java.lang.String
        // invoke: android.graphics.BitmapFactory.decodeFile(java.lang.String):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7V.A0B(java.lang.Throwable):void
    }
    private A02(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, java.lang.String):android.graphics.Bitmap {
        // registers=21, insnsUnits=234, instructions=126, tries=4
        // const-string: "EtuvklQgZLPMp8CYh3QQVMKsyyqrprqR"
        // const-string: "v696HPT8k3klpjO3N"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.7R->A07:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7R->A03:int
        // field-ref: com.facebook.ads.redexgen.X.7R->A04:int
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.7V->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7V->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7X->A02:int
        // field-ref: com.facebook.ads.redexgen.X.7X->A01:int
        // field-ref: com.facebook.ads.redexgen.X.7V->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7V->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.7X->A03:int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.Xn.getAssets():android.content.res.AssetManager
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.content.res.AssetManager.open(java.lang.String):java.io.InputStream
        // invoke: com.facebook.ads.redexgen.X.7V.A0C(int, int):boolean
        // invoke: com.facebook.ads.redexgen.X.7Y.A01(java.io.InputStream, int, int):android.graphics.Bitmap
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7V.A0B(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0B(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A0C(int, int):boolean
        // invoke: com.facebook.ads.redexgen.X.7V.A05(java.lang.String, int, int):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7V.A0B(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.7V.A03(java.lang.String):android.graphics.Bitmap
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.7V.A03(java.lang.String):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
        // invoke: java.lang.Throwable.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7V.A00(java.lang.String, android.graphics.Bitmap):int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.facebook.ads.redexgen.X.7X.A03(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, java.lang.String, int, java.lang.String, java.lang.Integer, java.lang.Long):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.7X.A03(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, java.lang.String, int, java.lang.String, java.lang.Integer, java.lang.Long):void
        // invoke: com.facebook.ads.redexgen.X.7X.A03(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, java.lang.String, int, java.lang.String, java.lang.Integer, java.lang.Long):void
        // invoke: com.facebook.ads.redexgen.X.7X.A03(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, java.lang.String, int, java.lang.String, java.lang.Integer, java.lang.Long):void
    }
    private A03(java.lang.String):android.graphics.Bitmap {
        // registers=5, insnsUnits=32, instructions=18, tries=0
        // type-ref: com.facebook.ads.redexgen.X.R9
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.RD.A00(com.facebook.ads.redexgen.X.8U):com.facebook.ads.redexgen.X.Qv
        // invoke: com.facebook.ads.redexgen.X.R9.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Qv.AD7(java.lang.String, java.util.Map):com.facebook.ads.redexgen.X.Qu
        // invoke: com.facebook.ads.redexgen.X.Qu.A5n():byte[]
        // invoke: android.graphics.BitmapFactory.decodeByteArray(byte[], int, int):android.graphics.Bitmap
    }
    private A04(java.lang.String, int, int):android.graphics.Bitmap {
        // registers=11, insnsUnits=96, instructions=49, tries=2
        // type-ref: java.io.FileInputStream
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.7V->A04:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7V.A0C(int, int):boolean
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.io.FileInputStream.<init>(java.lang.String):void
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream, android.graphics.Rect, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7Y.A02(java.lang.String, int, int, com.facebook.ads.redexgen.X.8U):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7V.A00(java.lang.String, android.graphics.Bitmap):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private A05(java.lang.String, int, int):android.graphics.Bitmap {
        // registers=6, insnsUnits=30, instructions=14, tries=0
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: com.facebook.ads.redexgen.X.7Y.A01(java.io.InputStream, int, int):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7V.A0A(java.io.Closeable):void
    }
    public static A06(com.facebook.ads.redexgen.X.Xn):com.facebook.ads.redexgen.X.7V {
        // registers=3, insnsUnits=26, instructions=16, tries=1
        // type-ref: com.facebook.ads.redexgen.X.7V
        // type-ref: com.facebook.ads.redexgen.X.7V
        // field-ref: com.facebook.ads.redexgen.X.7V->A05:com.facebook.ads.redexgen.X.7V
        // field-ref: com.facebook.ads.redexgen.X.7V->A05:com.facebook.ads.redexgen.X.7V
        // field-ref: com.facebook.ads.redexgen.X.7V->A05:com.facebook.ads.redexgen.X.7V
        // field-ref: com.facebook.ads.redexgen.X.7V->A05:com.facebook.ads.redexgen.X.7V
        // invoke: com.facebook.ads.redexgen.X.7V.<init>(com.facebook.ads.redexgen.X.Xn):void
    }
    public static A07(com.facebook.ads.redexgen.X.8U):java.io.File {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.8U.getCacheDir():java.io.File
    }
    public static A08(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7V->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A09():void {
        // registers=1, insnsUnits=121, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.7V->A02:byte[]
    }
    public static A0A(java.io.Closeable):void {
        // registers=1, insnsUnits=7, instructions=4, tries=1
        // invoke: java.io.Closeable.close():void
    }
    private A0B(java.lang.Throwable):void {
        // registers=8, insnsUnits=53, instructions=27, tries=0
        // type-ref: com.facebook.ads.redexgen.X.90
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8z->A1U:int
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8z->A1U:int
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
    private A0C(int, int):boolean {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.JQ.A0w(android.content.Context):boolean
    }
    public final A0D(com.facebook.ads.redexgen.X.7R):android.graphics.Bitmap {
        // registers=8, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.7R->A04:int
        // field-ref: com.facebook.ads.redexgen.X.7R->A03:int
        // field-ref: com.facebook.ads.redexgen.X.7R->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7V.A01(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, int, int, java.lang.String):android.graphics.Bitmap
    }
    public final A0E(com.facebook.ads.redexgen.X.8U, java.lang.String, int, int, java.lang.String):android.graphics.Bitmap {
        // registers=20, insnsUnits=63, instructions=36, tries=0
        // type-ref: com.facebook.ads.redexgen.X.7R
        // type-ref: com.facebook.ads.redexgen.X.7R
        // field-ref: com.facebook.ads.redexgen.X.7V->A01:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.7X.A06(com.facebook.ads.redexgen.X.8U):boolean
        // invoke: com.facebook.ads.redexgen.X.7V.A01(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, int, int, java.lang.String):android.graphics.Bitmap
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7R.<init>(java.lang.String, int, int, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.7V.A01(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.7R, int, int, java.lang.String):android.graphics.Bitmap
    }
    public final A0F(java.lang.String):java.io.File {
        // registers=7, insnsUnits=47, instructions=24, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.7V.A07(com.facebook.ads.redexgen.X.8U):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
    }
    public final A0G(java.lang.String):java.lang.String {
        // registers=7, insnsUnits=49, instructions=24, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // field-ref: com.facebook.ads.redexgen.X.7V->A00:com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.7V.A07(com.facebook.ads.redexgen.X.8U):java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.7V.A08(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.getPath():java.lang.String
    }
}
