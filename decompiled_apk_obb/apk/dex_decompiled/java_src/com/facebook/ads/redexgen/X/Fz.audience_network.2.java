package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Fz extends com.facebook.ads.redexgen.X.dd {
    public static byte[] A02;
    public static java.lang.String[] A03;
    public static final java.lang.String A04;
    public final android.net.Uri A00;
    public final java.util.Map A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "eZwrQOnpnpQE2xbRo0zNjy7tlobdqdqH"
        // const-string: "SFt7WwZUn"
        // const-string: "NjRPf9lXQVcUlHZaPZ2tHyzwDKEOZm5m"
        // const-string: "vsw9aGbGyLBdbL44W3z8tEYPUFR7w9"
        // const-string: "bZApvv"
        // const-string: "GYK1wV"
        // const-string: "jBSwIULngy0dc0IzE6SbgF9ev3BAFzHy"
        // const-string: "9HFC3JFq8"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.Fz
        // field-ref: com.facebook.ads.redexgen.X.Fz->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Fz->A04:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Fz.A06():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map, com.facebook.ads.redexgen.X.0m, boolean):void {
        // registers=14, insnsUnits=14, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Fz->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Fz->A01:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.dd.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, com.facebook.ads.redexgen.X.0m, boolean):void
    }
    private A00(com.facebook.ads.redexgen.X.0k):android.content.Intent {
        // registers=11, insnsUnits=232, instructions=121, tries=0
        // const-string: "mdy3DwQER"
        // const-string: "z4eGZXaiq"
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: java.lang.RuntimeException
        // type-ref: android.content.ComponentName
        // field-ref: com.facebook.ads.redexgen.X.0f->A00:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.0f->A00:com.facebook.ads.redexgen.X.Xo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Fz->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Fz->A03:java.lang.String[]
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0k.A05():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.0k.A05():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Lt.A04(com.facebook.ads.redexgen.X.8U, java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.0k.A03():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: com.facebook.ads.redexgen.X.Xo.getPackageManager():android.content.pm.PackageManager
        // invoke: com.facebook.ads.redexgen.X.0k.A04():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.0k.A05():java.lang.String
        // invoke: android.content.pm.PackageManager.getLaunchIntentForPackage(java.lang.String):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.Fz.A01(com.facebook.ads.redexgen.X.0k):android.content.Intent
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: android.content.Intent.getComponent():android.content.ComponentName
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.0k.A05():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: java.util.List.isEmpty():boolean
        // invoke: android.content.Intent.getComponent():android.content.ComponentName
    }
    private A01(com.facebook.ads.redexgen.X.0k):android.content.Intent {
        // registers=6, insnsUnits=78, instructions=37, tries=0
        // type-ref: android.content.Intent
        // type-ref: android.content.ComponentName
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.0k.A05():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.0k.A04():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.0k.A05():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0k.A04():java.lang.String
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: com.facebook.ads.redexgen.X.0k.A03():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.0k.A03():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
    }
    private final A02():android.net.Uri {
        // registers=6, insnsUnits=70, instructions=37, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.facebook.ads.redexgen.X.Fz->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Fz->A00:android.net.Uri
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public static A03(int, int, int):java.lang.String {
        // registers=7, insnsUnits=62, instructions=35, tries=0
        // const-string: "uqLwDcTKX4SWJds2FMBMp5QNw2MnWtU"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Fz->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Fz->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Fz->A03:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A04():java.util.List {
        // registers=9, insnsUnits=128, instructions=66, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: org.json.JSONObject
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.Fz->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.0f->A00:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.8z->A1t:int
        // field-ref: com.facebook.ads.redexgen.X.Fz->A04:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.0k.A00(org.json.JSONObject):com.facebook.ads.redexgen.X.0k
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private final A05():java.util.List {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.facebook.ads.redexgen.X.0k
        // invoke: com.facebook.ads.redexgen.X.Fz.A04():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Fz.A00(com.facebook.ads.redexgen.X.0k):android.content.Intent
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static A06():void {
        // registers=1, insnsUnits=146, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Fz->A02:byte[]
    }
    private A07():boolean {
        // registers=5, insnsUnits=35, instructions=20, tries=1
        // type-ref: android.content.Intent
        // field-ref: com.facebook.ads.redexgen.X.0f->A00:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Fz.A05():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.LL.A0B(com.facebook.ads.redexgen.X.Xo, android.content.Intent):boolean
    }
    private A08():boolean {
        // registers=6, insnsUnits=85, instructions=41, tries=1
        // type-ref: com.facebook.ads.redexgen.X.LV
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.0f->A00:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.0f->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Fz->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Fz->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.0f->A00:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.0f->A02:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LV.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Fz.A02():android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.LV.A0A(com.facebook.ads.redexgen.X.LV, com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.LV.A0A(com.facebook.ads.redexgen.X.LV, com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void
    }
    public final A09():com.facebook.ads.redexgen.X.0e {
        // registers=6, insnsUnits=58, instructions=31, tries=1
        // field-ref: com.facebook.ads.redexgen.X.0e->A02:com.facebook.ads.redexgen.X.0e
        // field-ref: com.facebook.ads.redexgen.X.Fz->A01:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Fz.A07():boolean
        // invoke: com.facebook.ads.redexgen.X.Fz.A08():boolean
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final A0C():void {
        // registers=7, insnsUnits=62, instructions=33, tries=0
        // const-string: "sgzsFq3t5RzUzGxHOqvhuB7Tq08HlvIk"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.dd->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.Fz->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.Fz->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Fz->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Fz->A01:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Fz.A09():com.facebook.ads.redexgen.X.0e
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.dd.A0D(java.util.Map, com.facebook.ads.redexgen.X.0e):void
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Fz.A03(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
