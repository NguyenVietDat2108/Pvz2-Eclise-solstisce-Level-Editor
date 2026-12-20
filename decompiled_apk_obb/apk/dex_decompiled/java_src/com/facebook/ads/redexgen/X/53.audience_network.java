package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 53 implements com.facebook.ads.internal.api.AdSettingsApi {
    public static byte[] A00;
    public static java.lang.String[] A01;
    public static final java.lang.String A02;
    public static final java.util.Collection A03;
    public static boolean A04;

    public static <clinit>():void {
        // registers=4, insnsUnits=126, instructions=66, tries=0
        // const-string: "TFkOB7WAPr6F4oSDAD2lBM3orjMmpCql"
        // const-string: "qm70b4Ur0FRBuwfAT3tN36vqG0Nf4UFd"
        // const-string: "zPpQ1cnfbXvczPvVr"
        // const-string: "8IvLkkrNdMNEKNCoxjkf6IUs19Br2Jri"
        // const-string: "GW45NL8mXfcvSmeq7"
        // const-string: "yk6fztNbTNbTdYOeWP4a4qU6KiJuVBGT"
        // const-string: "Yi7aT5eKgI7tScmdPed7vydq7f2NoqCT"
        // const-string: "ldtlhzHQs0POAzCz5K2SoOIZIeNjlq2l"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.internal.settings.AdInternalSettings
        // type-ref: java.util.HashSet
        // field-ref: com.facebook.ads.redexgen.X.53->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.53->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.53->A03:java.util.Collection
        // field-ref: com.facebook.ads.redexgen.X.53->A03:java.util.Collection
        // field-ref: com.facebook.ads.redexgen.X.53->A03:java.util.Collection
        // field-ref: com.facebook.ads.redexgen.X.53->A03:java.util.Collection
        // field-ref: com.facebook.ads.redexgen.X.53->A03:java.util.Collection
        // field-ref: com.facebook.ads.redexgen.X.53->A04:boolean
        // invoke: com.facebook.ads.redexgen.X.53.A01():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.facebook.ads.redexgen.X.53.A00(int, int, int):java.lang.String
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.53.A00(int, int, int):java.lang.String
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.53.A00(int, int, int):java.lang.String
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.53.A00(int, int, int):java.lang.String
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.53->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=154, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.53->A00:byte[]
    }
    public static A02(java.lang.String):void {
        // registers=6, insnsUnits=80, instructions=38, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.53->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.53->A04:boolean
        // field-ref: com.facebook.ads.redexgen.X.53->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.53->A02:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.53.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.53.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.53.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public final isTestMode(android.content.Context):boolean {
        // registers=10, insnsUnits=138, instructions=73, tries=0
        // const-string: "ACuTT9OHS44wxpENU"
        // const-string: "rDA9ItLQjR7JTNF9w"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.53->A03:java.util.Collection
        // field-ref: android.os.Build->PRODUCT:java.lang.String
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.redexgen.X.53->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.53->A01:java.lang.String[]
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.isDebugBuild():boolean
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.isExplicitTestMode():boolean
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.53.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.53.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putString(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.getTestDevicesList():java.util.ArrayList
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.53.A02(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final turnOnDebugger():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.KU.A02():void
    }
}
