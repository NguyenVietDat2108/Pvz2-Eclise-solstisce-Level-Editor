package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class 18 implements java.io.Serializable {
    public static org.json.JSONObject A0Q;
    public static byte[] A0R;
    public static java.lang.String[] A0S;
    public static final long serialVersionUID;
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public com.facebook.ads.RewardData A04;
    public com.facebook.ads.redexgen.X.19 A05;
    public com.facebook.ads.redexgen.X.1R A06;
    public com.facebook.ads.redexgen.X.1U A07;
    public com.facebook.ads.redexgen.X.1b A08;
    public java.lang.String A09;
    public java.lang.String A0A;
    public java.lang.String A0B;
    public java.lang.String A0C;
    public java.lang.String A0D;
    public java.lang.String A0E;
    public java.lang.String A0F;
    public java.lang.String A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public boolean A0M;
    public final int A0N;
    public final java.util.List A0O;
    public final java.util.Map A0P;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "1gqRR9im7tmNjhPy8NnQpjCX4rd8Ielc"
        // const-string: "ZkOx7RNEMabKvQ7fgN15WIbWDw11JZFu"
        // const-string: "ifeh8sROmLFDdOYqa0sy0eFfj5RHH1gU"
        // const-string: "fnDzwAhU6GMUs0cCq2fTQuWEzv5lBJki"
        // const-string: "OVtNfYqIZ80xqW4zrHdkYxbTKYgYXHc"
        // const-string: "chIpxbYwiAOd1RIHlv8aEwW7ihQHRwI"
        // const-string: "GnSiEcQE"
        // const-string: "uApEYGhuY9oy1RN675k2bDQ9FUD4oA7y"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.18.A03():void
    }
    public <init>(java.util.List):void {
        // registers=6, insnsUnits=34, instructions=18, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.18->A0H:boolean
        // field-ref: com.facebook.ads.redexgen.X.18->A0E:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.18->A02:int
        // field-ref: com.facebook.ads.redexgen.X.18->A0P:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.18->A0L:boolean
        // field-ref: com.facebook.ads.redexgen.X.18->A0M:boolean
        // field-ref: com.facebook.ads.redexgen.X.18->A0O:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: java.util.HashMap.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.18->A0R:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A01(org.json.JSONObject):java.util.HashMap {
        // registers=7, insnsUnits=47, instructions=24, tries=1
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static A02(org.json.JSONObject, com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.1N):java.util.List {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: com.facebook.ads.redexgen.X.1J.A01(org.json.JSONArray, org.json.JSONObject, com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.1N):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.facebook.ads.redexgen.X.1B.A00(org.json.JSONObject):com.facebook.ads.redexgen.X.1B
        // invoke: com.facebook.ads.redexgen.X.1N.A3A(com.facebook.ads.redexgen.X.1B, org.json.JSONObject):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static A03():void {
        // registers=4, insnsUnits=250, instructions=24, tries=0
        // const-string: "bfB1pGz3pHLReaUGKuLSmGsyYLYBAtW"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.18->A0R:byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    private A04(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A00:int
    }
    private A05(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A03:int
    }
    private final A06(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A01:int
    }
    private A07(com.facebook.ads.redexgen.X.19):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A05:com.facebook.ads.redexgen.X.19
    }
    private A08(com.facebook.ads.redexgen.X.1R):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A06:com.facebook.ads.redexgen.X.1R
    }
    private final A09(com.facebook.ads.redexgen.X.1U):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A07:com.facebook.ads.redexgen.X.1U
    }
    private A0A(com.facebook.ads.redexgen.X.1b):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A08:com.facebook.ads.redexgen.X.1b
    }
    private A0B(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0A:java.lang.String
    }
    private A0C(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0F:java.lang.String
    }
    private final A0D(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A09:java.lang.String
    }
    private A0E(org.json.JSONObject):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0E:java.lang.String
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public final A0F():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A00:int
    }
    public final A0G():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A01:int
    }
    public final A0H():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A03:int
    }
    public final A0I():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0N:int
    }
    public abstract A0J():int {
    }
    public abstract A0K():int {
    }
    public final A0L():com.facebook.ads.RewardData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A04:com.facebook.ads.RewardData
    }
    public final A0M():com.facebook.ads.redexgen.X.19 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A05:com.facebook.ads.redexgen.X.19
    }
    public final A0N():com.facebook.ads.redexgen.X.1B {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.1B
        // field-ref: com.facebook.ads.redexgen.X.18->A0O:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final A0O(int):com.facebook.ads.redexgen.X.1B {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.facebook.ads.redexgen.X.1B
        // field-ref: com.facebook.ads.redexgen.X.18->A0O:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.18->A0O:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final A0P():com.facebook.ads.redexgen.X.1R {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A06:com.facebook.ads.redexgen.X.1R
    }
    public final A0Q():com.facebook.ads.redexgen.X.1U {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A07:com.facebook.ads.redexgen.X.1U
    }
    public final A0R():com.facebook.ads.redexgen.X.1b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A08:com.facebook.ads.redexgen.X.1b
    }
    public final A0S():java.lang.String {
        // registers=7, insnsUnits=150, instructions=83, tries=0
        // const-string: "Jd5WF9li"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.18->A0D:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Q1->A03:com.facebook.ads.redexgen.X.Q1
        // field-ref: com.facebook.ads.redexgen.X.Q2->A04:com.facebook.ads.redexgen.X.Q2
        // invoke: java.lang.String.hashCode():int
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.Q1.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Q2.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A0T():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A09:java.lang.String
    }
    public final A0U():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0A:java.lang.String
    }
    public final A0V():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0B:java.lang.String
    }
    public final A0W():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0C:java.lang.String
    }
    public final A0X():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0D:java.lang.String
    }
    public final A0Y():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0F:java.lang.String
    }
    public final A0Z():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0G:java.lang.String
    }
    public final A0a(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.18->A0P:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final A0b():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0O:java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public final A0c():org.json.JSONObject {
        // registers=3, insnsUnits=14, instructions=7, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.18->A0E:java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
    }
    public final A0d(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A02:int
    }
    public final A0e(com.facebook.ads.RewardData):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A04:com.facebook.ads.RewardData
    }
    public final A0f(com.facebook.ads.redexgen.X.Mk):void {
        // registers=10, insnsUnits=122, instructions=65, tries=0
        // const-string: "ynfghRupyY8lJ5WDqUPqAC0JO3E4ojqs"
        // const-string: "OEwRxUcpVPGJQFz3LRrAkRkf0LWdVsmf"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Q2->A08:com.facebook.ads.redexgen.X.Q2
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.18.A0X():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Mk.A3r(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Q2.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Mk.A3r(java.lang.String):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A0g(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0C:java.lang.String
    }
    public final A0h(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0D:java.lang.String
    }
    public final A0i(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0G:java.lang.String
    }
    public final A0j(org.json.JSONObject):void {
        // registers=9, insnsUnits=425, instructions=215, tries=0
        // const-string: "L9OC0yGJthGch16tOTqUcqcE9MnsMaz6"
        // const-string: "n6CgIEssquLp46jPM2UWfBhL1rINMjIc"
        // type-ref: com.facebook.ads.redexgen.X.1T
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.19
        // field-ref: com.facebook.ads.redexgen.X.18->A0Q:org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.18->A0J:boolean
        // field-ref: com.facebook.ads.redexgen.X.18->A0K:boolean
        // field-ref: com.facebook.ads.redexgen.X.18->A0I:boolean
        // field-ref: com.facebook.ads.redexgen.X.18->A0P:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.18->A0B:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.1T.<init>():void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1T.A06(java.lang.String):com.facebook.ads.redexgen.X.1T
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1T.A05(java.lang.String):com.facebook.ads.redexgen.X.1T
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1T.A04(java.lang.String):com.facebook.ads.redexgen.X.1T
        // invoke: com.facebook.ads.redexgen.X.1V.A03(org.json.JSONObject):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1T.A07(java.lang.String):com.facebook.ads.redexgen.X.1T
        // invoke: com.facebook.ads.redexgen.X.1T.A08():com.facebook.ads.redexgen.X.1U
        // invoke: com.facebook.ads.redexgen.X.18.A09(com.facebook.ads.redexgen.X.1U):void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.1K.A01(org.json.JSONObject):com.facebook.ads.redexgen.X.1K
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.1K.A01(org.json.JSONObject):com.facebook.ads.redexgen.X.1K
        // invoke: com.facebook.ads.redexgen.X.19.<init>(com.facebook.ads.redexgen.X.1K, com.facebook.ads.redexgen.X.1K):void
        // invoke: com.facebook.ads.redexgen.X.18.A07(com.facebook.ads.redexgen.X.19):void
        // invoke: com.facebook.ads.redexgen.X.1V.A01(org.json.JSONObject):com.facebook.ads.redexgen.X.1b
        // invoke: com.facebook.ads.redexgen.X.18.A0A(com.facebook.ads.redexgen.X.1b):void
        // invoke: com.facebook.ads.redexgen.X.1V.A00(org.json.JSONObject):com.facebook.ads.redexgen.X.1R
        // invoke: com.facebook.ads.redexgen.X.18.A08(com.facebook.ads.redexgen.X.1R):void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.18.A0D(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.18.A0C(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.18.A0B(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.18.A04(int):void
        // invoke: com.facebook.ads.redexgen.X.18.A0E(org.json.JSONObject):void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.18.A05(int):void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.18.A06(int):void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.18.A0d(int):void
        // invoke: com.facebook.ads.redexgen.X.18.A01(org.json.JSONObject):java.util.HashMap
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.18.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public final A0k(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0H:boolean
    }
    public final A0l(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0L:boolean
    }
    public final A0m(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0M:boolean
    }
    public final A0n():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0J:boolean
    }
    public final A0o():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0K:boolean
    }
    public final A0p():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0I:boolean
    }
    public final A0q():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0H:boolean
    }
    public final A0r():boolean {
        // registers=5, insnsUnits=48, instructions=27, tries=0
        // const-string: "Ho9CziPGzu0GN5git9gLyxI3YsNmgO7"
        // type-ref: java.lang.RuntimeException
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.18->A0S:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.18.A0U():java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public final A0s():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0L:boolean
    }
    public final A0t():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.18->A0M:boolean
    }
}
