package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class dq implements com.facebook.ads.redexgen.X.00 {
    public static byte[] A09;
    public static java.lang.String[] A0A;
    public static final java.lang.String A0B;
    public final int A00;
    public final int A01;
    public final com.facebook.ads.redexgen.X.08 A02;
    public final com.facebook.ads.redexgen.X.0A A03;
    public final com.facebook.ads.redexgen.X.0L A04;
    public final com.facebook.ads.redexgen.X.8U A05;
    public final java.util.Map A06;
    public final java.util.Map A07;
    public final boolean A08;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "2hmAfzTadn"
        // const-string: "1uDqsMr9wv4o5ZghfCOZg4FuDp7sllqp"
        // const-string: "nT1KYDstdBBAZ5nN"
        // const-string: "UVqk4rMzzgqbiyaJgpoGMOUy0jQCoEBq"
        // const-string: "ewXxsmpHr"
        // const-string: "rT44HeCpkJQ"
        // const-string: "C3kiv90mrVS0BL1BSM5Dfu9lHf0n3Csl"
        // const-string: "grgxNBq6hb"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.dq
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0B:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dq.A04():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.8U, com.facebook.ads.redexgen.X.08, com.facebook.ads.redexgen.X.0L):void {
        // registers=5, insnsUnits=53, instructions=25, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: com.facebook.ads.redexgen.X.0A
        // field-ref: com.facebook.ads.redexgen.X.dq->A06:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A05:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A00:int
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.dq->A03:com.facebook.ads.redexgen.X.0A
        // field-ref: com.facebook.ads.redexgen.X.dq->A01:int
        // field-ref: com.facebook.ads.redexgen.X.dq->A02:com.facebook.ads.redexgen.X.08
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.facebook.ads.redexgen.X.08.A02():boolean
        // invoke: com.facebook.ads.redexgen.X.08.A00():int
        // invoke: com.facebook.ads.redexgen.X.0A.<init>():void
        // invoke: com.facebook.ads.redexgen.X.08.A01():int
    }
    public static A00(android.content.Context, java.lang.String):com.facebook.ads.redexgen.X.0K {
        // registers=6, insnsUnits=57, instructions=30, tries=1
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // type-ref: com.facebook.ads.redexgen.X.do
        // type-ref: com.facebook.ads.redexgen.X.0H
        // invoke: android.content.Context.getAssets():android.content.res.AssetManager
        // invoke: android.content.res.AssetManager.open(java.lang.String):java.io.InputStream
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: com.facebook.ads.redexgen.X.do.<init>(byte[]):void
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0H.<init>(java.lang.String, java.lang.Throwable):void
    }
    public static A01(android.content.Context):java.io.File {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.io.File
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
    }
    private A02(com.facebook.ads.redexgen.X.06, java.lang.String, java.lang.String, int, com.facebook.ads.redexgen.X.09):java.io.File {
        // registers=22, insnsUnits=296, instructions=152, tries=4
        // type-ref: java.io.File
        // type-ref: com.facebook.ads.redexgen.X.GG
        // type-ref: com.facebook.ads.redexgen.X.dm
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.dn
        // type-ref: com.facebook.ads.redexgen.X.dk
        // type-ref: com.facebook.ads.redexgen.X.dk
        // type-ref: com.facebook.ads.redexgen.X.dn
        // field-ref: com.facebook.ads.redexgen.X.dq->A05:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.dq->A05:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dm->A00:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.dq->A06:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dm->A00:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.dq->A00:int
        // field-ref: com.facebook.ads.redexgen.X.dq->A05:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.dq->A00:int
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.dq->A06:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A0B:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A0B:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.facebook.ads.redexgen.X.dq.A01(android.content.Context):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.JQ.A0L(android.content.Context):long
        // invoke: com.facebook.ads.redexgen.X.GG.<init>(long):void
        // invoke: com.facebook.ads.redexgen.X.dm.<init>(java.io.File, com.facebook.ads.redexgen.X.0B):void
        // invoke: com.facebook.ads.redexgen.X.dm.A09():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.dm.A06():void
        // invoke: com.facebook.ads.redexgen.X.0L.ADd(java.lang.String, boolean, com.facebook.ads.redexgen.X.06):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.09.A04():boolean
        // invoke: com.facebook.ads.redexgen.X.0L.ADd(java.lang.String, boolean, com.facebook.ads.redexgen.X.06):void
        // invoke: com.facebook.ads.redexgen.X.dq.A05(android.content.Context, com.facebook.ads.redexgen.X.dm, java.lang.String, int, int, long):void
        // invoke: com.facebook.ads.redexgen.X.dq.A06(com.facebook.ads.redexgen.X.dm):void
        // invoke: com.facebook.ads.redexgen.X.dm.A03():int
        // invoke: com.facebook.ads.redexgen.X.dm.A06():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.facebook.ads.redexgen.X.09.A00():com.facebook.ads.redexgen.X.03
        // invoke: com.facebook.ads.redexgen.X.03.A4A(java.io.File, com.facebook.ads.redexgen.X.0L):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.facebook.ads.redexgen.X.0L.ADc(java.lang.String, int, java.lang.String, java.lang.Integer, java.lang.Long, com.facebook.ads.redexgen.X.06):void
        // invoke: com.facebook.ads.redexgen.X.dk.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0L.ADc(java.lang.String, int, java.lang.String, java.lang.Integer, java.lang.Long, com.facebook.ads.redexgen.X.06):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.dn.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0L.ADc(java.lang.String, int, java.lang.String, java.lang.Integer, java.lang.Long, com.facebook.ads.redexgen.X.06):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static A03(int, int, int):java.lang.String {
        // registers=7, insnsUnits=65, instructions=37, tries=0
        // const-string: "m9U6X0moZlc"
        // const-string: "IfCNkNm6kG"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dq->A09:byte[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=3, insnsUnits=228, instructions=23, tries=0
        // const-string: "1YrvosXM8zHw8wsMUb3ulJ8Xgx5scBHO"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.dq->A09:byte[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private A05(android.content.Context, com.facebook.ads.redexgen.X.dm, java.lang.String, int, int, long):void {
        // registers=31, insnsUnits=435, instructions=232, tries=18
        // const-string: "eTbeym3Ey2TfwhNFyBG6ZkfAKtzQxWab"
        // const-string: "sd4JUTjhNLXLgefrlj4RQDt9w4Pjz5Uj"
        // const-string: "T9HhHUPHmRtDRYih6csTBmWckuigXZik"
        // type-ref: com.facebook.ads.redexgen.X.dl
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[]
        // type-ref: com.facebook.ads.redexgen.X.dl
        // type-ref: com.facebook.ads.redexgen.X.dl
        // type-ref: com.facebook.ads.redexgen.X.dn
        // type-ref: com.facebook.ads.redexgen.X.dl
        // type-ref: com.facebook.ads.redexgen.X.dl
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A05:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A0B:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dq->A05:com.facebook.ads.redexgen.X.8U
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0B:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dq.A00(android.content.Context, java.lang.String):com.facebook.ads.redexgen.X.0K
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dq.A00(android.content.Context, java.lang.String):com.facebook.ads.redexgen.X.0K
        // invoke: com.facebook.ads.redexgen.X.dl.<init>(java.lang.String, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dm.A03():int
        // invoke: com.facebook.ads.redexgen.X.0K.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dq.A07(com.facebook.ads.redexgen.X.dm):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0K.ACu(int):void
        // invoke: com.facebook.ads.redexgen.X.0K.read(byte[]):int
        // invoke: com.facebook.ads.redexgen.X.dm.A08(byte[], int):void
        // invoke: com.facebook.ads.redexgen.X.dm.A07():void
        // invoke: com.facebook.ads.redexgen.X.dm.A03():int
        // invoke: com.facebook.ads.redexgen.X.dm.A07():void
        // invoke: com.facebook.ads.redexgen.X.dl.A06():int
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.facebook.ads.redexgen.X.dm.A03():int
        // invoke: com.facebook.ads.redexgen.X.8y.A97(long, long, long, long, int, java.lang.Exception):void
        // invoke: com.facebook.ads.redexgen.X.0K.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dn.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.dl.A06():int
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.facebook.ads.redexgen.X.8y.A97(long, long, long, long, int, java.lang.Exception):void
        // invoke: com.facebook.ads.redexgen.X.0K.close():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private A06(com.facebook.ads.redexgen.X.dm):void {
        // registers=8, insnsUnits=73, instructions=35, tries=1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A0B:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A0B:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dm.A04():java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: com.facebook.ads.redexgen.X.dm.A06():void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private A07(com.facebook.ads.redexgen.X.dm):boolean {
        // registers=7, insnsUnits=54, instructions=30, tries=1
        // const-string: "AEs2mSbxTVyMZvMH4XlDgcN9VznTkYzp"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0B:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dm.A05():void
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A08(com.facebook.ads.redexgen.X.06, com.facebook.ads.redexgen.X.09):com.facebook.ads.redexgen.X.02 {
        // registers=15, insnsUnits=275, instructions=147, tries=10
        // const-string: "ARXa8ML4Mz"
        // const-string: "7SNAJeIyn"
        // type-ref: java.io.File
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.02
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.concurrent.Semaphore
        // type-ref: java.util.concurrent.Semaphore
        // type-ref: com.facebook.ads.redexgen.X.02
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.02
        // field-ref: com.facebook.ads.redexgen.X.dq->A06:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.06->A09:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.06->A09:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.06->A09:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.06->A09:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.06->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dq->A03:com.facebook.ads.redexgen.X.0A
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A01:int
        // field-ref: com.facebook.ads.redexgen.X.dq->A04:com.facebook.ads.redexgen.X.0L
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dq->A07:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.09.A03():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.0L.ADd(java.lang.String, boolean, com.facebook.ads.redexgen.X.06):void
        // invoke: com.facebook.ads.redexgen.X.09.A00():com.facebook.ads.redexgen.X.03
        // invoke: com.facebook.ads.redexgen.X.03.A39(java.io.File, com.facebook.ads.redexgen.X.0L):com.facebook.ads.redexgen.X.02
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.0L.ADd(java.lang.String, boolean, com.facebook.ads.redexgen.X.06):void
        // invoke: com.facebook.ads.redexgen.X.02.<init>(boolean, java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.0A.A03(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.Semaphore.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.Semaphore.acquire():void
        // invoke: com.facebook.ads.redexgen.X.dq.A02(com.facebook.ads.redexgen.X.06, java.lang.String, java.lang.String, int, com.facebook.ads.redexgen.X.09):java.io.File
        // invoke: com.facebook.ads.redexgen.X.09.A00():com.facebook.ads.redexgen.X.03
        // invoke: com.facebook.ads.redexgen.X.03.A39(java.io.File, com.facebook.ads.redexgen.X.0L):com.facebook.ads.redexgen.X.02
        // invoke: java.util.concurrent.Semaphore.release():void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.02.<init>(boolean, java.lang.Object):void
        // invoke: java.util.concurrent.Semaphore.release():void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.dq.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.02.<init>(boolean, java.lang.Object):void
        // invoke: java.util.concurrent.Semaphore.release():void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.Semaphore.release():void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final AE3(com.facebook.ads.redexgen.X.06, boolean):com.facebook.ads.redexgen.X.02 {
        // registers=10, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.facebook.ads.redexgen.X.dt
        // type-ref: com.facebook.ads.redexgen.X.09
        // field-ref: com.facebook.ads.redexgen.X.06->A01:int
        // field-ref: com.facebook.ads.redexgen.X.06->A00:int
        // field-ref: com.facebook.ads.redexgen.X.dq->A02:com.facebook.ads.redexgen.X.08
        // field-ref: com.facebook.ads.redexgen.X.dq->A02:com.facebook.ads.redexgen.X.08
        // invoke: com.facebook.ads.redexgen.X.08.A04():boolean
        // invoke: com.facebook.ads.redexgen.X.08.A03():boolean
        // invoke: com.facebook.ads.redexgen.X.dt.<init>(int, int, boolean, boolean, boolean):void
        // invoke: com.facebook.ads.redexgen.X.09.<init>(com.facebook.ads.redexgen.X.03):void
        // invoke: com.facebook.ads.redexgen.X.dq.A08(com.facebook.ads.redexgen.X.06, com.facebook.ads.redexgen.X.09):com.facebook.ads.redexgen.X.02
    }
    public final AE4(com.facebook.ads.redexgen.X.06):java.io.File {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.ds
        // type-ref: com.facebook.ads.redexgen.X.09
        // type-ref: java.io.File
        // invoke: com.facebook.ads.redexgen.X.ds.<init>():void
        // invoke: com.facebook.ads.redexgen.X.09.<init>(com.facebook.ads.redexgen.X.03):void
        // invoke: com.facebook.ads.redexgen.X.09.A01(boolean):void
        // invoke: com.facebook.ads.redexgen.X.09.A02(boolean):void
        // invoke: com.facebook.ads.redexgen.X.dq.A08(com.facebook.ads.redexgen.X.06, com.facebook.ads.redexgen.X.09):com.facebook.ads.redexgen.X.02
        // invoke: com.facebook.ads.redexgen.X.02.A00():java.lang.Object
    }
    public final AE5(com.facebook.ads.redexgen.X.06):java.lang.String {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.facebook.ads.redexgen.X.dr
        // type-ref: com.facebook.ads.redexgen.X.09
        // type-ref: java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dr.<init>():void
        // invoke: com.facebook.ads.redexgen.X.09.<init>(com.facebook.ads.redexgen.X.03):void
        // invoke: com.facebook.ads.redexgen.X.dq.A08(com.facebook.ads.redexgen.X.06, com.facebook.ads.redexgen.X.09):com.facebook.ads.redexgen.X.02
        // invoke: com.facebook.ads.redexgen.X.02.A00():java.lang.Object
    }
    public final AE6(com.facebook.ads.redexgen.X.06):java.lang.String {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.dr
        // type-ref: com.facebook.ads.redexgen.X.09
        // type-ref: java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dr.<init>():void
        // invoke: com.facebook.ads.redexgen.X.09.<init>(com.facebook.ads.redexgen.X.03):void
        // invoke: com.facebook.ads.redexgen.X.09.A01(boolean):void
        // invoke: com.facebook.ads.redexgen.X.09.A02(boolean):void
        // invoke: com.facebook.ads.redexgen.X.dq.A08(com.facebook.ads.redexgen.X.06, com.facebook.ads.redexgen.X.09):com.facebook.ads.redexgen.X.02
        // invoke: com.facebook.ads.redexgen.X.02.A00():java.lang.Object
    }
}
