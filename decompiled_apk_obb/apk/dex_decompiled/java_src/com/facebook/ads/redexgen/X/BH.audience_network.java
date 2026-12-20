package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class BH implements com.facebook.ads.redexgen.X.Un {
    public static byte[] A0G;
    public static java.lang.String[] A0H;
    public static final java.util.concurrent.atomic.AtomicReference A0I;
    public static final java.util.regex.Pattern A0J;
    public long A00;
    public long A01;
    public long A02;
    public long A03;
    public com.facebook.ads.redexgen.X.Hi A04;
    public java.io.InputStream A05;
    public java.net.HttpURLConnection A06;
    public boolean A07;
    public final int A08;
    public final int A09;
    public final com.facebook.ads.redexgen.X.Ho A0A;
    public final com.facebook.ads.redexgen.X.Ho A0B;
    public final com.facebook.ads.redexgen.X.Hz A0C;
    public final com.facebook.ads.redexgen.X.Ik A0D;
    public final java.lang.String A0E;
    public final boolean A0F;

    public static <clinit>():void {
        // registers=3, insnsUnits=73, instructions=40, tries=0
        // const-string: "8Cwpq0myFqrjMYQXCF426Bvv7lF"
        // const-string: "BCZ"
        // const-string: "9QEkehaQ45REYiwwIXw9otHnKiruCzQN"
        // const-string: "DxeLZUhsDe6Etn8eMTd"
        // const-string: "i0KDABCUI1wPuXC"
        // const-string: "cHzp87p"
        // const-string: "Z4Mhgoj"
        // const-string: "Wxs5ICSBRzcNleT3VwYrHD2lep8WMSnM"
        // type-ref: java.lang.String[]
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0J:java.util.regex.Pattern
        // field-ref: com.facebook.ads.redexgen.X.BH->A0I:java.util.concurrent.atomic.AtomicReference
        // invoke: com.facebook.ads.redexgen.X.BH.A09():void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public <init>(java.lang.String, com.facebook.ads.redexgen.X.Ik, com.facebook.ads.redexgen.X.Hz, int, int, boolean, com.facebook.ads.redexgen.X.Ho):void {
        // registers=9, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ho
        // field-ref: com.facebook.ads.redexgen.X.BH->A0E:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.BH->A0D:com.facebook.ads.redexgen.X.Ik
        // field-ref: com.facebook.ads.redexgen.X.BH->A0C:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.BH->A0B:com.facebook.ads.redexgen.X.Ho
        // field-ref: com.facebook.ads.redexgen.X.BH->A08:int
        // field-ref: com.facebook.ads.redexgen.X.BH->A09:int
        // field-ref: com.facebook.ads.redexgen.X.BH->A0F:boolean
        // field-ref: com.facebook.ads.redexgen.X.BH->A0A:com.facebook.ads.redexgen.X.Ho
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.IJ.A02(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ho.<init>():void
    }
    private A00(byte[], int, int):int {
        // registers=13, insnsUnits=136, instructions=77, tries=0
        // const-string: "bWPLRd721NhcJPFUmTbRIXPAhQ9"
        // const-string: "JEA"
        // const-string: "AfChosDvH2k0xVUSu60NEuB2wOO"
        // const-string: "7R7"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.io.EOFException
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.BH->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A00:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A05:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A00:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A00:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A0C:com.facebook.ads.redexgen.X.Hz
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Hz.AAE(java.lang.Object, int):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private final A01():long {
        // registers=6, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BH->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A00:long
    }
    public static A02(java.net.HttpURLConnection):long {
        // registers=13, insnsUnits=227, instructions=111, tries=2
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.BH->A0J:java.util.regex.Pattern
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static A03(int, int, int):java.lang.String {
        // registers=7, insnsUnits=65, instructions=37, tries=0
        // const-string: "a9yJ7ENBXfuIUHaNhs8YhzHERJT"
        // const-string: "38v"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.BH->A0G:byte[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A04(com.facebook.ads.redexgen.X.Hi):java.net.HttpURLConnection {
        // registers=23, insnsUnits=171, instructions=90, tries=0
        // const-string: "AfmLjTAqEjfBoFvfwAy"
        // type-ref: java.net.URL
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.NoRouteToHostException
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Hi->A06:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A0F:boolean
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Hi.A02(int):boolean
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.BH.A05(java.net.URL, byte[], long, long, boolean, boolean):java.net.HttpURLConnection
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BH.A05(java.net.URL, byte[], long, long, boolean, boolean):java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.net.HttpURLConnection.getHeaderField(java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.facebook.ads.redexgen.X.BH.A06(java.net.URL, java.lang.String):java.net.URL
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.NoRouteToHostException.<init>(java.lang.String):void
    }
    private A05(java.net.URL, byte[], long, long, boolean, boolean):java.net.HttpURLConnection {
        // registers=16, insnsUnits=305, instructions=151, tries=0
        // const-string: "Y4214PJ0d833V29vzm0V8RPiGXomA3ZU"
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.BH->A08:int
        // field-ref: com.facebook.ads.redexgen.X.BH->A09:int
        // field-ref: com.facebook.ads.redexgen.X.BH->A0A:com.facebook.ads.redexgen.X.Ho
        // field-ref: com.facebook.ads.redexgen.X.BH->A0B:com.facebook.ads.redexgen.X.Ho
        // field-ref: com.facebook.ads.redexgen.X.BH->A0E:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: com.facebook.ads.redexgen.X.Ho.A00():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Ho.A00():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setInstanceFollowRedirects(boolean):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.setFixedLengthStreamingMode(int):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.net.HttpURLConnection.connect():void
    }
    public static A06(java.net.URL, java.lang.String):java.net.URL {
        // registers=6, insnsUnits=89, instructions=44, tries=0
        // type-ref: java.net.URL
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.net.ProtocolException
        // invoke: java.net.URL.<init>(java.net.URL, java.lang.String):void
        // invoke: java.net.URL.getProtocol():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
    }
    private A07():void {
        // registers=6, insnsUnits=36, instructions=19, tries=1
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private A08():void {
        // registers=8, insnsUnits=123, instructions=68, tries=0
        // const-string: "xCxIxiNgjMSECsgVhCWdWfEPU1XUNw0H"
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: java.io.EOFException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.io.InterruptedIOException
        // field-ref: com.facebook.ads.redexgen.X.BH->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A03:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A0I:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.BH->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A03:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A05:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A0C:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.BH->A0I:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.isInterrupted():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.Hz.AAE(java.lang.Object, int):void
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.io.InterruptedIOException.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public static A09():void {
        // registers=1, insnsUnits=265, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0G:byte[]
    }
    public static A0A(java.net.HttpURLConnection, long):void {
        // registers=7, insnsUnits=139, instructions=74, tries=2
        // const-string: "fvAwzL9wombuya3LmhGM8hGg4ouN1XgQ"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStream.read():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.setAccessible(boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A7j():android.net.Uri {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getURL():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public final ACt(com.facebook.ads.redexgen.X.Hi):long {
        // registers=12, insnsUnits=293, instructions=147, tries=3
        // const-string: "Q9RLRDANHSOELOdfDRKjeKwjmCKnCKvk"
        // const-string: "YQzL"
        // type-ref: com.facebook.ads.redexgen.X.Uo
        // type-ref: com.facebook.ads.redexgen.X.Hf
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.Hn
        // type-ref: com.facebook.ads.redexgen.X.Up
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.Hn
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.Hn
        // field-ref: com.facebook.ads.redexgen.X.BH->A04:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.BH->A00:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A01:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // field-ref: com.facebook.ads.redexgen.X.BH->A0D:com.facebook.ads.redexgen.X.Ik
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A03:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // field-ref: com.facebook.ads.redexgen.X.BH->A03:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A02:long
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // field-ref: com.facebook.ads.redexgen.X.BH->A05:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.BH->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.BH->A0C:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.BH->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.BH.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.BH.A04(com.facebook.ads.redexgen.X.Hi):java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.BH.A07():void
        // invoke: com.facebook.ads.redexgen.X.Uo.<init>(int, java.util.Map, com.facebook.ads.redexgen.X.Hi):void
        // invoke: com.facebook.ads.redexgen.X.Hf.<init>(int):void
        // invoke: com.facebook.ads.redexgen.X.Uo.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.net.HttpURLConnection.getContentType():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ik.A5F(java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Hi.A02(int):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.BH.A02(java.net.HttpURLConnection):long
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: com.facebook.ads.redexgen.X.Hz.ACY(java.lang.Object, com.facebook.ads.redexgen.X.Hi):void
        // invoke: com.facebook.ads.redexgen.X.BH.A07():void
        // invoke: com.facebook.ads.redexgen.X.Hn.<init>(java.io.IOException, com.facebook.ads.redexgen.X.Hi, int):void
        // invoke: com.facebook.ads.redexgen.X.BH.A07():void
        // invoke: com.facebook.ads.redexgen.X.Up.<init>(java.lang.String, com.facebook.ads.redexgen.X.Hi):void
        // invoke: com.facebook.ads.redexgen.X.BH.A07():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Hn.<init>(java.lang.String, java.io.IOException, com.facebook.ads.redexgen.X.Hi, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Hn.<init>(java.lang.String, java.io.IOException, com.facebook.ads.redexgen.X.Hi, int):void
    }
    public final close():void {
        // registers=7, insnsUnits=101, instructions=53, tries=3
        // const-string: "hQ3mc1CdxqPeh2AA8lkYs0MW7MP"
        // const-string: "PCj"
        // type-ref: com.facebook.ads.redexgen.X.Hn
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.BH->A05:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.BH->A06:java.net.HttpURLConnection
        // field-ref: com.facebook.ads.redexgen.X.BH->A05:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.BH->A04:com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.BH->A05:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A0H:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.BH->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.BH->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.BH->A0C:com.facebook.ads.redexgen.X.Hz
        // field-ref: com.facebook.ads.redexgen.X.BH->A05:java.io.InputStream
        // field-ref: com.facebook.ads.redexgen.X.BH->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.BH->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.BH->A0C:com.facebook.ads.redexgen.X.Hz
        // invoke: com.facebook.ads.redexgen.X.BH.A01():long
        // invoke: com.facebook.ads.redexgen.X.BH.A0A(java.net.HttpURLConnection, long):void
        // invoke: java.io.InputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.Hn.<init>(java.io.IOException, com.facebook.ads.redexgen.X.Hi, int):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BH.A07():void
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
        // invoke: com.facebook.ads.redexgen.X.BH.A07():void
        // invoke: com.facebook.ads.redexgen.X.Hz.ACX(java.lang.Object):void
    }
    public final read(byte[], int, int):int {
        // registers=8, insnsUnits=18, instructions=10, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Hn
        // field-ref: com.facebook.ads.redexgen.X.BH->A04:com.facebook.ads.redexgen.X.Hi
        // invoke: com.facebook.ads.redexgen.X.BH.A08():void
        // invoke: com.facebook.ads.redexgen.X.BH.A00(byte[], int, int):int
        // invoke: com.facebook.ads.redexgen.X.Hn.<init>(java.io.IOException, com.facebook.ads.redexgen.X.Hi, int):void
    }
}
