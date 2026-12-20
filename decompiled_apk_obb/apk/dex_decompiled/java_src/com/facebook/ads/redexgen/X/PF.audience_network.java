package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class PF {
    public static byte[] A08;
    public java.lang.ref.WeakReference A00;
    public java.lang.ref.WeakReference A01;
    public boolean A02;
    public final com.facebook.ads.redexgen.X.Xo A03;
    public final com.facebook.ads.redexgen.X.Or A04;
    public final java.lang.String A05;
    public final java.lang.String A06;
    public final java.lang.ref.WeakReference A07;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.PF.A09():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.P4, com.facebook.ads.redexgen.X.Jg, com.facebook.ads.redexgen.X.Or, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.PF->A03:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.PF->A00:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.PF->A07:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.PF->A04:com.facebook.ads.redexgen.X.Or
        // field-ref: com.facebook.ads.redexgen.X.PF->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.PF->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.PF->A02:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public static A00(com.facebook.ads.redexgen.X.PF):com.facebook.ads.redexgen.X.Or {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.PF->A04:com.facebook.ads.redexgen.X.Or
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.PF->A08:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02(com.facebook.ads.redexgen.X.PF):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.PF->A05:java.lang.String
    }
    public static A03(org.json.JSONObject):java.util.Map {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private A04():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.SM
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.SM.close():void
    }
    private A05():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.SM
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.SM.A80():void
    }
    private A06():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.SM
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.SM.A8h():void
    }
    private A07():void {
        // registers=2, insnsUnits=44, instructions=22, tries=0
        // type-ref: com.facebook.ads.redexgen.X.SM
        // field-ref: com.facebook.ads.redexgen.X.PF->A03:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.PF->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.PF->A03:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.PF->A03:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A4t():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.SM.AF7():void
        // invoke: com.facebook.ads.redexgen.X.JQ.A1F(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A09():com.facebook.ads.redexgen.X.Js
        // invoke: com.facebook.ads.redexgen.X.Js.AAR():void
    }
    private A08():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.SM
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.SM.AAo():void
    }
    public static A09():void {
        // registers=1, insnsUnits=66, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.PF->A08:byte[]
    }
    private A0A(com.facebook.ads.redexgen.X.P4, java.lang.String):void {
        // registers=11, insnsUnits=88, instructions=46, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.PF->A03:com.facebook.ads.redexgen.X.Xo
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.P4.A0g(java.lang.String, java.lang.String):void
    }
    private A0B(com.facebook.ads.redexgen.X.P4, java.lang.String):void {
        // registers=11, insnsUnits=105, instructions=54, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.PF->A03:com.facebook.ads.redexgen.X.Xo
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.facebook.ads.redexgen.X.P4.A0f(java.lang.String):void
    }
    private A0C(com.facebook.ads.redexgen.X.PD, java.lang.String):void {
        // registers=6, insnsUnits=200, instructions=71, tries=0
        // type-ref: com.facebook.ads.redexgen.X.P4
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.PC->A00:int[]
        // field-ref: com.facebook.ads.redexgen.X.PF->A00:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.PF->A03:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.PC->A00:int[]
        // invoke: com.facebook.ads.redexgen.X.PD.ordinal():int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A0I(org.json.JSONObject):void
        // invoke: com.facebook.ads.redexgen.X.PF.A06():void
        // invoke: com.facebook.ads.redexgen.X.PF.A04():void
        // invoke: com.facebook.ads.redexgen.X.PF.A07():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A0K(org.json.JSONObject):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A0L(org.json.JSONObject):void
        // invoke: com.facebook.ads.internal.api.BuildConfigApi.isDebug():boolean
        // invoke: com.facebook.ads.redexgen.X.PF.A05():void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A55(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A0D(com.facebook.ads.redexgen.X.PD, java.lang.String):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A0J(org.json.JSONObject):void
        // invoke: com.facebook.ads.redexgen.X.PF.A08():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A0M(org.json.JSONObject):void
        // invoke: com.facebook.ads.redexgen.X.PD.ordinal():int
        // invoke: com.facebook.ads.redexgen.X.P4.A0S():void
        // invoke: com.facebook.ads.redexgen.X.P4.A0R():void
        // invoke: com.facebook.ads.redexgen.X.PF.A0B(com.facebook.ads.redexgen.X.P4, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A0A(com.facebook.ads.redexgen.X.P4, java.lang.String):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A03(org.json.JSONObject):java.util.Map
        // invoke: com.facebook.ads.redexgen.X.P4.A0i(java.util.Map):void
    }
    private A0D(com.facebook.ads.redexgen.X.PD, java.lang.String):void {
        // registers=6, insnsUnits=58, instructions=23, tries=0
        // type-ref: com.facebook.ads.redexgen.X.SM
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.PC->A00:int[]
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.PD.ordinal():int
        // invoke: com.facebook.ads.redexgen.X.SM.AAs():void
        // invoke: com.facebook.ads.redexgen.X.SM.ACH():void
        // invoke: com.facebook.ads.redexgen.X.PF.A0G(com.facebook.ads.redexgen.X.SM, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A0F(com.facebook.ads.redexgen.X.SM, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A0E(com.facebook.ads.redexgen.X.SM, java.lang.String):void
    }
    private A0E(com.facebook.ads.redexgen.X.SM, java.lang.String):void {
        // registers=7, insnsUnits=23, instructions=12, tries=0
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.SM.ABW(boolean):void
    }
    private A0F(com.facebook.ads.redexgen.X.SM, java.lang.String):void {
        // registers=7, insnsUnits=24, instructions=12, tries=0
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.SM.ACk(boolean):void
    }
    private A0G(com.facebook.ads.redexgen.X.SM, java.lang.String):void {
        // registers=7, insnsUnits=24, instructions=12, tries=0
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.SM.ACm(boolean):void
    }
    public static A0H(com.facebook.ads.redexgen.X.PF, com.facebook.ads.redexgen.X.PD, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.PF.A0C(com.facebook.ads.redexgen.X.PD, java.lang.String):void
    }
    private A0I(org.json.JSONObject):void {
        // registers=6, insnsUnits=37, instructions=20, tries=0
        // type-ref: com.facebook.ads.redexgen.X.SM
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.SM.A7v():void
        // invoke: com.facebook.ads.redexgen.X.SM.A7w(java.lang.String):void
    }
    private A0J(org.json.JSONObject):void {
        // registers=6, insnsUnits=27, instructions=15, tries=0
        // type-ref: com.facebook.ads.redexgen.X.SM
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PE.A81(java.lang.String):void
    }
    private A0K(org.json.JSONObject):void {
        // registers=6, insnsUnits=46, instructions=24, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Jg
        // type-ref: com.facebook.ads.redexgen.X.Jo
        // field-ref: com.facebook.ads.redexgen.X.PF->A07:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.PF->A06:java.lang.String
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Jo.<init>(java.lang.String, com.facebook.ads.redexgen.X.Jg):void
        // invoke: com.facebook.ads.redexgen.X.PF.A03(org.json.JSONObject):java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Jo.A03(java.lang.String, java.util.Map):void
    }
    private A0L(org.json.JSONObject):void {
        // registers=7, insnsUnits=49, instructions=26, tries=0
        // field-ref: com.facebook.ads.redexgen.X.PF->A03:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A8w(int, java.lang.String):void
    }
    private A0M(org.json.JSONObject):void {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: com.facebook.ads.redexgen.X.SM
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.PF.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.SM.ACz(java.lang.String):void
    }
    public final A0N(com.facebook.ads.redexgen.X.SM):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.redexgen.X.PF->A01:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final A0O():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.PF->A02:boolean
    }
    public postMessage(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.PB
        // invoke: com.facebook.ads.redexgen.X.PB.<init>(com.facebook.ads.redexgen.X.PF, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.MF.A00(java.lang.Runnable):void
    }
}
