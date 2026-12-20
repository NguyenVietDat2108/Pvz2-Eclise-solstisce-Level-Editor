package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 39 {
    public static java.lang.reflect.Method A00;
    public static byte[] A01;
    public static java.lang.String[] A02;

    public static <clinit>():void {
        // registers=4, insnsUnits=99, instructions=55, tries=1
        // const-string: "AQLjxK2FjJRwwoaJIN65VrZWNOsgzmXU"
        // const-string: "Ge4igKMki"
        // const-string: "nbNH2vhK9"
        // const-string: "Sw9TLHolawUN9KVNZQEO3EMAiDKtc0hD"
        // const-string: "dGfRjiYjSJpbyPiyGtO7b0cAlrZw4Mrv"
        // const-string: "qM6uisHAC1V1e"
        // const-string: "EjRY7zjKRQHhcQeKklTfg54KjcLoHLDU"
        // const-string: "3qjUfSEuwtGBq6iLvq5s4uOmi"
        // type-ref: java.lang.String[]
        // type-ref: android.view.ViewConfiguration
        // type-ref: java.lang.Class[]
        // field-ref: com.facebook.ads.redexgen.X.39->A02:java.lang.String[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.39->A00:java.lang.reflect.Method
        // invoke: com.facebook.ads.redexgen.X.39.A04():void
        // invoke: com.facebook.ads.redexgen.X.39.A03(int, int, int):java.lang.String
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.facebook.ads.redexgen.X.39.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.39.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(android.view.ViewConfiguration, android.content.Context):float {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewConfiguration.getScaledHorizontalScrollFactor():float
        // invoke: com.facebook.ads.redexgen.X.39.A02(android.view.ViewConfiguration, android.content.Context):float
    }
    public static A01(android.view.ViewConfiguration, android.content.Context):float {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.ViewConfiguration.getScaledVerticalScrollFactor():float
        // invoke: com.facebook.ads.redexgen.X.39.A02(android.view.ViewConfiguration, android.content.Context):float
    }
    public static A02(android.view.ViewConfiguration, android.content.Context):float {
        // registers=5, insnsUnits=80, instructions=43, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: android.util.TypedValue
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.39->A00:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.facebook.ads.redexgen.X.39.A03(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.39.A03(int, int, int):java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.getDimension(android.util.DisplayMetrics):float
    }
    public static A03(int, int, int):java.lang.String {
        // registers=7, insnsUnits=55, instructions=31, tries=0
        // const-string: "REfXy77BkkgR1"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.39->A01:byte[]
        // field-ref: com.facebook.ads.redexgen.X.39->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.39->A02:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=1, insnsUnits=66, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.39->A01:byte[]
    }
}
