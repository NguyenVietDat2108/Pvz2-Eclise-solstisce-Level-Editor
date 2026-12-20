package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class Hk implements com.facebook.ads.redexgen.X.RA {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public final com.facebook.ads.redexgen.X.RB A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "rzjVC70O4bd9DzHjbWZgWXgUSmVLYSU4"
        // const-string: "d5zo8W4K"
        // const-string: "Hv98ROwnq0amXTKQof8zpMynpU6nXYzw"
        // const-string: "m02wtPmJvn7xvEVIhgILVdsvYaekd1y1"
        // const-string: "NwXA6aDXoJPzKJxJycW"
        // const-string: "lujFiBBwg3lGF"
        // const-string: "5iNla1hEs57TMoL8Mlh58N0Q757SBHKY"
        // const-string: "iek06qmxI9TIJY"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Hk->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Hk.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.RB):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hk->A00:com.facebook.ads.redexgen.X.RB
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Hk->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=43, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Hk->A01:byte[]
    }
    public final AAj(com.facebook.ads.redexgen.X.R8):boolean {
        // registers=7, insnsUnits=43, instructions=23, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Hk
        // field-ref: com.facebook.ads.redexgen.X.Hk->A00:com.facebook.ads.redexgen.X.RB
        // invoke: com.facebook.ads.redexgen.X.R8.A00():com.facebook.ads.redexgen.X.Qu
        // invoke: com.facebook.ads.redexgen.X.RB.A8Z():boolean
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Hk.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.Qu.A7Z():int
    }
    public final ACw(java.lang.String, java.net.Proxy):java.net.HttpURLConnection {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection(java.net.Proxy):java.net.URLConnection
    }
    public final ACx(java.net.HttpURLConnection):java.io.InputStream {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
    }
    public final ACy(java.net.HttpURLConnection):java.io.OutputStream {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
    }
    public final ADF(java.net.HttpURLConnection, com.facebook.ads.redexgen.X.R6, java.lang.String):void {
        // registers=8, insnsUnits=58, instructions=28, tries=0
        // invoke: com.facebook.ads.redexgen.X.R6.A02():java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.R6.A04():boolean
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: com.facebook.ads.redexgen.X.R6.A03():boolean
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: com.facebook.ads.redexgen.X.Hk.A00(int, int, int):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Hk.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Hk.A00(int, int, int):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
    }
    public final ADb(java.io.InputStream):byte[] {
        // registers=9, insnsUnits=60, instructions=32, tries=0
        // const-string: "eO7qbggyddGiOQuVn8N8jDULGwym82oB"
        // const-string: "iN6CFd4LV6hdOWp44ZZbGtT2nODAuDvC"
        // type-ref: byte[]
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Hk->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Hk->A02:java.lang.String[]
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.ByteArrayOutputStream.flush():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
    public final AFo(java.io.OutputStream, byte[]):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.io.OutputStream.write(byte[]):void
    }
}
