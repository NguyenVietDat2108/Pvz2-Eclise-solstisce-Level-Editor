package com.applovin.impl.sdk.utils;
// from classes.dex
public class f {
    public static a(android.content.Context):android.graphics.Point {
        // registers=3, insnsUnits=41, instructions=20, tries=0
        // const-string: "window"
        // type-ref: android.graphics.Point
        // type-ref: android.view.WindowManager
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: android.graphics.Point.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: com.applovin.impl.sdk.utils.f.b():boolean
        // invoke: android.view.Display.getRealSize(android.graphics.Point):void
        // invoke: android.view.Display.getSize(android.graphics.Point):void
    }
    public static a():void {
        // registers=1, insnsUnits=17, instructions=8, tries=1
        // type-ref: android.os.StrictMode$ThreadPolicy$Builder
        // invoke: android.os.StrictMode$ThreadPolicy$Builder.<init>():void
        // invoke: android.os.StrictMode$ThreadPolicy$Builder.permitAll():android.os.StrictMode$ThreadPolicy$Builder
        // invoke: android.os.StrictMode$ThreadPolicy$Builder.build():android.os.StrictMode$ThreadPolicy
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    public static a(java.lang.String, android.content.Context):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.checkPermission(java.lang.String, java.lang.String):int
    }
    public static b():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static c():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static d():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static e():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static f():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static g():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static h():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
}
