package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class UQ implements com.facebook.ads.redexgen.X.Jf {
    public static byte[] A0D;
    public static java.lang.String[] A0E;
    public static final java.lang.String A0F;
    public int A00;
    public long A01;
    public final long A02;
    public final long A03;
    public final android.net.ConnectivityManager A04;
    public final android.os.Handler A05;
    public final com.facebook.ads.redexgen.X.Xn A06;
    public final com.facebook.ads.redexgen.X.Je A07;
    public final com.facebook.ads.redexgen.X.Qv A08;
    public final java.lang.Runnable A09;
    public final java.lang.Runnable A0A;
    public final java.util.concurrent.ThreadPoolExecutor A0B;
    public boolean A0C;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "uc0mqsrp7zbVSSUmEXyUZJQCGufws"
        // const-string: "8g6ahr3vPydrTtk22"
        // const-string: "YNqtB8iJmO2uVaHpbt6P5K9KH1grqDjF"
        // const-string: "oDfi3coiS1yTvP0yt"
        // const-string: "tbJDZpprNJoNbXk4MBqAl5O83qYFAo"
        // const-string: "QKETic0g2MOurTT1w7cfpFQ"
        // const-string: "PRNEoz9kKM8OadepDD5IPPYNQZFvnMHX"
        // const-string: "tq93tXY5KQrS9ibGckbvCktGGZhVZKfr"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.Jf
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0E:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0F:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.UQ.A07():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.Xn, com.facebook.ads.redexgen.X.Je):void {
        // registers=10, insnsUnits=87, instructions=42, tries=0
        // type-ref: com.facebook.ads.redexgen.X.US
        // type-ref: com.facebook.ads.redexgen.X.UR
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0A:java.lang.Runnable
        // field-ref: com.facebook.ads.redexgen.X.UQ->A09:java.lang.Runnable
        // field-ref: com.facebook.ads.redexgen.X.UQ->A07:com.facebook.ads.redexgen.X.Je
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0B:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.facebook.ads.redexgen.X.UQ->A04:android.net.ConnectivityManager
        // field-ref: com.facebook.ads.redexgen.X.UQ->A08:com.facebook.ads.redexgen.X.Qv
        // field-ref: com.facebook.ads.redexgen.X.UQ->A05:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.UQ->A03:long
        // field-ref: com.facebook.ads.redexgen.X.UQ->A02:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.US.<init>(com.facebook.ads.redexgen.X.UQ):void
        // invoke: com.facebook.ads.redexgen.X.UR.<init>(com.facebook.ads.redexgen.X.UQ):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue):void
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Xn.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.RD.A01(com.facebook.ads.redexgen.X.8U):com.facebook.ads.redexgen.X.Qv
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.facebook.ads.redexgen.X.JS.A0K(android.content.Context):long
        // invoke: com.facebook.ads.redexgen.X.JS.A0J(android.content.Context):long
    }
    public static A00(com.facebook.ads.redexgen.X.UQ):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A00:int
        // field-ref: com.facebook.ads.redexgen.X.UQ->A00:int
    }
    public static A01(com.facebook.ads.redexgen.X.UQ):long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A01:long
    }
    public static A02(com.facebook.ads.redexgen.X.UQ):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0A:java.lang.Runnable
    }
    public static A03(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0D:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04(com.facebook.ads.redexgen.X.UQ):java.util.concurrent.ThreadPoolExecutor {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0B:java.util.concurrent.ThreadPoolExecutor
    }
    private A05():void {
        // registers=3, insnsUnits=35, instructions=18, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A00:int
        // field-ref: com.facebook.ads.redexgen.X.UQ->A01:long
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0B:java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.facebook.ads.redexgen.X.UQ->A07:com.facebook.ads.redexgen.X.Je
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: java.util.concurrent.ThreadPoolExecutor.getQueue():java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.size():int
        // invoke: com.facebook.ads.redexgen.X.Je.A9w():void
    }
    private A06():void {
        // registers=5, insnsUnits=42, instructions=22, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A00:int
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A00:int
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A01:long
        // field-ref: com.facebook.ads.redexgen.X.UQ->A01:long
        // field-ref: com.facebook.ads.redexgen.X.UQ->A01:long
        // invoke: com.facebook.ads.redexgen.X.JS.A09(android.content.Context):int
        // invoke: com.facebook.ads.redexgen.X.UQ.A05():void
        // invoke: com.facebook.ads.redexgen.X.UQ.A4p():void
        // invoke: com.facebook.ads.redexgen.X.JS.A0I(android.content.Context):long
        // invoke: com.facebook.ads.redexgen.X.UQ.A4q():void
    }
    public static A07():void {
        // registers=1, insnsUnits=175, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0D:byte[]
    }
    private A08(long):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A05:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.UQ->A09:java.lang.Runnable
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    private A09(org.json.JSONObject):void {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.8U.A02():com.facebook.ads.redexgen.X.8X
        // invoke: com.facebook.ads.redexgen.X.8X.A4S():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static A0A(com.facebook.ads.redexgen.X.UQ, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0C:boolean
    }
    public final A0B():void {
        // registers=9, insnsUnits=575, instructions=282, tries=4
        // const-string: "880m74azdbQx5kAj6"
        // const-string: "QSHShLBOeb5hWYBY9"
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONObject
        // type-ref: com.facebook.ads.redexgen.X.R9
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: org.json.JSONArray
        // field-ref: com.facebook.ads.redexgen.X.UQ->A04:android.net.ConnectivityManager
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0F:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.UQ->A02:long
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A07:com.facebook.ads.redexgen.X.Je
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A00:int
        // field-ref: com.facebook.ads.redexgen.X.UQ->A08:com.facebook.ads.redexgen.X.Qv
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0F:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0E:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0E:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A07:com.facebook.ads.redexgen.X.Je
        // field-ref: com.facebook.ads.redexgen.X.UQ->A07:com.facebook.ads.redexgen.X.Je
        // field-ref: com.facebook.ads.redexgen.X.UQ->A07:com.facebook.ads.redexgen.X.Je
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0F:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.UQ->A07:com.facebook.ads.redexgen.X.Je
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0F:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0F:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A07:com.facebook.ads.redexgen.X.Je
        // field-ref: com.facebook.ads.redexgen.X.UQ->A06:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0F:java.lang.String
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnectedOrConnecting():boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.UQ.A08(long):void
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.Je.A4G():org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.UQ.A05():void
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.UQ.A09(org.json.JSONObject):void
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.R9.<init>():void
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.R9.A07(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A6d():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.R9.A08():byte[]
        // invoke: com.facebook.ads.redexgen.X.Qv.AD8(java.lang.String, byte[]):com.facebook.ads.redexgen.X.Qu
        // invoke: com.facebook.ads.redexgen.X.Qu.A5o():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Qu.A7Z():int
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Qu.A7Z():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.Qu.A7Z():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.JQ.A1c(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.Je.ABz():void
        // invoke: com.facebook.ads.redexgen.X.UQ.A05():void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.facebook.ads.redexgen.X.Je.AAS(org.json.JSONArray):void
        // invoke: com.facebook.ads.redexgen.X.UQ.A06():void
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Je.AAU(org.json.JSONArray):boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.UQ.A06():void
        // invoke: com.facebook.ads.redexgen.X.Je.A8a():boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.UQ.A06():void
        // invoke: com.facebook.ads.redexgen.X.UQ.A05():void
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.JQ.A1V(android.content.Context):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.facebook.ads.redexgen.X.Je.AAS(org.json.JSONArray):void
        // invoke: com.facebook.ads.redexgen.X.UQ.A06():void
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.UQ.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.UQ.A06():void
    }
    public final A4p():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0C:boolean
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0C:boolean
        // field-ref: com.facebook.ads.redexgen.X.UQ->A05:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.UQ->A09:java.lang.Runnable
        // field-ref: com.facebook.ads.redexgen.X.UQ->A02:long
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: com.facebook.ads.redexgen.X.UQ.A08(long):void
    }
    public final A4q():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.UQ->A0C:boolean
        // field-ref: com.facebook.ads.redexgen.X.UQ->A05:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.UQ->A09:java.lang.Runnable
        // field-ref: com.facebook.ads.redexgen.X.UQ->A03:long
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: com.facebook.ads.redexgen.X.UQ.A08(long):void
    }
}
